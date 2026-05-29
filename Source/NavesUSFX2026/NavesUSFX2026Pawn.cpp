// Copyright Epic Games, Inc. All Rights Reserved.

#include "NavesUSFX2026Pawn.h"
#include "NavesUSFX2026Projectile.h"
#include "TimerManager.h"
#include "UObject/ConstructorHelpers.h"
#include "Camera/CameraComponent.h"
#include "Components/StaticMeshComponent.h"
#include "Components/InputComponent.h"
#include "GameFramework/SpringArmComponent.h"
#include "Engine/CollisionProfile.h"
#include "Engine/StaticMesh.h"
#include "Kismet/GameplayStatics.h"
#include "Sound/SoundBase.h"

const FName ANavesUSFX2026Pawn::MoveForwardBinding("MoveForward");
const FName ANavesUSFX2026Pawn::MoveRightBinding("MoveRight");
const FName ANavesUSFX2026Pawn::FireForwardBinding("FireForward");
const FName ANavesUSFX2026Pawn::FireRightBinding("FireRight");

ANavesUSFX2026Pawn::ANavesUSFX2026Pawn()
{	
	static ConstructorHelpers::FObjectFinder<UStaticMesh> ShipMesh(TEXT("/Game/TwinStick/Meshes/TwinStickUFO.TwinStickUFO"));
	// Create the mesh component
	ShipMeshComponent = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("ShipMesh"));
	RootComponent = ShipMeshComponent;
	ShipMeshComponent->SetCollisionProfileName(UCollisionProfile::Pawn_ProfileName);
	ShipMeshComponent->SetStaticMesh(ShipMesh.Object);
	
	// Cache our sound effect
	static ConstructorHelpers::FObjectFinder<USoundBase> FireAudio(TEXT("/Game/TwinStick/Audio/TwinStickFire.TwinStickFire"));
	FireSound = FireAudio.Object;

	// Create a camera boom...
	CameraBoom = CreateDefaultSubobject<USpringArmComponent>(TEXT("CameraBoom"));
	CameraBoom->SetupAttachment(RootComponent);
	CameraBoom->SetUsingAbsoluteRotation(true); // Don't want arm to rotate when ship does
	CameraBoom->TargetArmLength = 1200.f;
	CameraBoom->SetRelativeRotation(FRotator(-80.f, 0.f, 0.f));
	CameraBoom->bDoCollisionTest = false; // Don't want to pull camera in when it collides with level

	// Create a camera...
	CameraComponent = CreateDefaultSubobject<UCameraComponent>(TEXT("TopDownCamera"));
	CameraComponent->SetupAttachment(CameraBoom, USpringArmComponent::SocketName);
	CameraComponent->bUsePawnControlRotation = false;	// Camera does not rotate relative to arm

	// Movement
	MoveSpeed = 1000.0f;
	MoveSpeedBase = 1000.0f;   // guardamos la base para restaurar tras boost

	// Weapon
	GunOffset = FVector(90.f, 0.f, 0.f);
	FireRate = 0.1f;
	bCanFire = true;
	// Stats iniciales
	VidasActuales = 3;
	bEscudoActivo = false;
	bMejoraDisparoActiva = false;
	VelocidadMultiplicador = 2.0f; // duplica la velocidad al recoger el boost
}

void ANavesUSFX2026Pawn::SetupPlayerInputComponent(class UInputComponent* PlayerInputComponent)
{
	check(PlayerInputComponent);

	// set up gameplay key bindings
	PlayerInputComponent->BindAxis(MoveForwardBinding);
	PlayerInputComponent->BindAxis(MoveRightBinding);
	PlayerInputComponent->BindAxis(FireForwardBinding);
	PlayerInputComponent->BindAxis(FireRightBinding);
}

void ANavesUSFX2026Pawn::Tick(float DeltaSeconds)
{
	// Find movement direction
	const float ForwardValue = GetInputAxisValue(MoveForwardBinding);
	const float RightValue = GetInputAxisValue(MoveRightBinding);

	// Clamp max size so that (X=1, Y=1) doesn't cause faster movement in diagonal directions
	const FVector MoveDirection = FVector(ForwardValue, RightValue, 0.f).GetClampedToMaxSize(1.0f);

	// Calculate  movement
	const FVector Movement = MoveDirection * MoveSpeed * DeltaSeconds;

	// If non-zero size, move this actor
	if (Movement.SizeSquared() > 0.0f)
	{
		const FRotator NewRotation = Movement.Rotation();
		FHitResult Hit(1.f);
		RootComponent->MoveComponent(Movement, NewRotation, true, &Hit);
		
		if (Hit.IsValidBlockingHit())
		{
			const FVector Normal2D = Hit.Normal.GetSafeNormal2D();
			const FVector Deflection = FVector::VectorPlaneProject(Movement, Normal2D) * (1.f - Hit.Time);
			RootComponent->MoveComponent(Deflection, NewRotation, true);
		}
	}
	
	// Create fire direction vector
	const float FireForwardValue = GetInputAxisValue(FireForwardBinding);
	const float FireRightValue = GetInputAxisValue(FireRightBinding);
	const FVector FireDirection = FVector(FireForwardValue, FireRightValue, 0.f);

	// Try and fire a shot
	FireShot(FireDirection);
}

void ANavesUSFX2026Pawn::FireShot(FVector FireDirection)
{
	// If it's ok to fire again
	if (bCanFire == true)
	{
		// If we are pressing fire stick in a direction
		if (FireDirection.SizeSquared() > 0.0f)
		{
			const FRotator FireRotation = FireDirection.Rotation();
			// Spawn projectile at an offset from this pawn
			const FVector SpawnLocation = GetActorLocation() + FireRotation.RotateVector(GunOffset);

			UWorld* const World = GetWorld();
			if (World != nullptr)
			{
				// spawn the projectile
				World->SpawnActor<ANavesUSFX2026Projectile>(SpawnLocation, FireRotation);
			}

			bCanFire = false;
			World->GetTimerManager().SetTimer(TimerHandle_ShotTimerExpired, this, &ANavesUSFX2026Pawn::ShotTimerExpired, FireRate);

			// try and play the sound if specified
			if (FireSound != nullptr)
			{
				UGameplayStatics::PlaySoundAtLocation(this, FireSound, GetActorLocation());
			}

			bCanFire = false;
		}
	}
}

void ANavesUSFX2026Pawn::ShotTimerExpired()
{
	bCanFire = true;
}

void ANavesUSFX2026Pawn::AgregarVida()
{
	VidasActuales++;

	// Mensaje en pantalla — igual que el libro usa GEngine->AddOnScreenDebugMessage
	if (GEngine)
	{
		GEngine->AddOnScreenDebugMessage(
			-1,
			5.f,
			FColor::Green,
			FString::Printf(TEXT("Vida Extra obtenida! Vidas: %d"), VidasActuales)
		);
	}

	UE_LOG(LogTemp, Warning, TEXT("Pawn Vidas ahora = %d"), VidasActuales);
}


// ESCUDO  (dura 10 segundos)

void ANavesUSFX2026Pawn::ActivarEscudo()
{
	bEscudoActivo = true;

	if (GEngine)
	{
		GEngine->AddOnScreenDebugMessage(
			-1, 5.f, FColor::Cyan,
			TEXT("Escudo activado! (10 seg)"));
	}

	UE_LOG(LogTemp, Warning, TEXT("Pawn Escudo activado."));

	// Reinicia el timer si el jugador recoge otro escudo antes de que expire
	GetWorldTimerManager().SetTimer(
		TimerHandle_EscudoExpira, this,
		&ANavesUSFX2026Pawn::DesactivarEscudo, 10.f, false);
}

void ANavesUSFX2026Pawn::DesactivarEscudo()
{
	bEscudoActivo = false;

	if (GEngine)
	{
		GEngine->AddOnScreenDebugMessage(
			-1, 3.f, FColor::White,
			TEXT("Escudo desactivado."));
	}

	UE_LOG(LogTemp, Warning, TEXT("Pawn: Escudo expirado."));
}

// VELOCIDAD  (dura 8 segundos)

void ANavesUSFX2026Pawn::ActivarVelocidad()
{
	// Evita apilar el multiplicador si el jugador recoge dos seguidos
	MoveSpeed = MoveSpeedBase * VelocidadMultiplicador;

	if (GEngine)
	{
		GEngine->AddOnScreenDebugMessage(
			-1, 5.f, FColor::Yellow,
			FString::Printf(TEXT("Velocidad aumentada!(% .0f) por 8 seg"), MoveSpeed));
	}

	UE_LOG(LogTemp, Warning, TEXT("Pawn: Velocidad = %.0f"), MoveSpeed);

	GetWorldTimerManager().SetTimer(
		TimerHandle_VelocidadExpira, this,
		&ANavesUSFX2026Pawn::DesactivarVelocidad, 8.f, false);
}

void ANavesUSFX2026Pawn::DesactivarVelocidad()
{
	MoveSpeed = MoveSpeedBase;

	if (GEngine)
	{
		GEngine->AddOnScreenDebugMessage(
			-1, 3.f, FColor::White,
			TEXT("Velocidad restaurada."));
	}

	UE_LOG(LogTemp, Warning, TEXT("Pawn: Velocidad restaurada = %.0f"), MoveSpeed);
}


// MEJORA DISPARO  (dura 12 segundos — disparo al doble de cadencia)

void ANavesUSFX2026Pawn::ActivarMejoraDisparo()
{
	bMejoraDisparoActiva = true;

	if (GEngine)
	{
		GEngine->AddOnScreenDebugMessage(
			-1, 5.f, FColor::Orange,
			TEXT("Cadencia de disparo mejorada! (12 seg)"));
	}

	UE_LOG(LogTemp, Warning, TEXT("Pawn: MejoraDisparo activada."));

	GetWorldTimerManager().SetTimer(
		TimerHandle_MejoraDisparoExpira, this,
		&ANavesUSFX2026Pawn::DesactivarMejoraDisparo, 12.f, false);
}

void ANavesUSFX2026Pawn::DesactivarMejoraDisparo()
{
	bMejoraDisparoActiva = false;

	if (GEngine)
	{
		GEngine->AddOnScreenDebugMessage(
			-1, 3.f, FColor::White,
			TEXT("Mejora de disparo desactivada."));
	}

	UE_LOG(LogTemp, Warning, TEXT("Pawn: MejoraDisparo expirada."));
}

void ANavesUSFX2026Pawn::RecibirDanioDelCombate()
{
	// Si el escudo está activo, bloqueamos el ataque y no perdemos vida
	if (bEscudoActivo)
	{
		if (GEngine)
		{
			GEngine->AddOnScreenDebugMessage(-1, 3.f, FColor::Cyan, TEXT("¡El escudo absorbio el ataque enemigo!"));
		}
		return; // Salimos de la función sin restar vidas
	}

	// Si no hay escudo, perdemos una vida
	VidasActuales--;

	if (GEngine)
	{
		GEngine->AddOnScreenDebugMessage(-1, 5.f, FColor::Red, FString::Printf(TEXT("¡Impacto enemigo! Vidas restantes: %d"), VidasActuales));
	}

	UE_LOG(LogTemp, Warning, TEXT("Pawn: Se recibio daño. Vidas = %d"), VidasActuales);

	// Si las vidas llegan a 0, estamos muertos
	if (VidasActuales <= 0)
	{
		UE_LOG(LogTemp, Error, TEXT("Pawn: EL JUGADOR HA SIDO DESTRUIDO"));
		// Aquí más adelante podrías poner Destroy() o llamar a la pantalla de Game Over
	}
}