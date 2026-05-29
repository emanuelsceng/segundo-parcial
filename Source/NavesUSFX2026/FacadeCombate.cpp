// Fill out your copyright notice in the Description page of Project Settings.


#include "FacadeCombate.h"
#include "Enemigo.h"
#include "EnemigoFantasma.h" // Puedes cambiarlo por Alienigena o Animal
#include "NavesUSFX2026Pawn.h"
#include "Kismet/GameplayStatics.h"
#include "Engine/World.h"
#include "TimerManager.h"
// Sets default values
AFacadeCombate::AFacadeCombate()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = false;
	Puntuacion = 0;

}

// Called when the game starts or when spawned
void AFacadeCombate::BeginPlay()
{
	Super::BeginPlay();
	// Encontrar al jugador en el mundo
	JugadorRef = Cast<ANavesUSFX2026Pawn>(UGameplayStatics::GetPlayerPawn(GetWorld(), 0));
	
}

void AFacadeCombate::IniciarCombate(int32 CantidadEnemigos)
{
	UWorld* World = GetWorld();
	if (!World) return;

	for (int32 i = 0; i < CantidadEnemigos; i++)
	{
		// Spawnear en posiciones aleatorias
		FVector PosicionSpawn = FVector(FMath::RandRange(-500.0f, 500.0f), FMath::RandRange(-500.0f, 500.0f), 200.0f);
		FRotator RotacionSpawn = FRotator::ZeroRotator;

		AEnemigo* NuevoEnemigo = World->SpawnActor<AEnemigoFantasma>(AEnemigoFantasma::StaticClass(), PosicionSpawn, RotacionSpawn);
		if (NuevoEnemigo)
		{
			EnemigosActivos.Add(NuevoEnemigo);
		}
	}

	if (GEngine) GEngine->AddOnScreenDebugMessage(-1, 5.f, FColor::Green, TEXT("Combate iniciado: Enemigos desplegados"));

	// Iniciar timer de ataques cada 2 segundos
	GetWorldTimerManager().SetTimer(TimerAtaques, this, &AFacadeCombate::EnemigosAtacan, 2.0f, true);
}

void AFacadeCombate::ProcesarImpacto(AActor* ActorGolpeado, float DanioBase)
{
	AEnemigo* EnemigoImpactado = Cast<AEnemigo>(ActorGolpeado);
	if (!EnemigoImpactado) return;

	if (EnemigosActivos.Contains(EnemigoImpactado))
	{
		EnemigoImpactado->RecibirDanio(DanioBase);

		if (!EnemigoImpactado->EstaVivo())
		{
			Puntuacion += 100;
			if (GEngine) GEngine->AddOnScreenDebugMessage(-1, 3.f, FColor::Yellow, FString::Printf(TEXT("Enemigo destruido. Puntos: %d"), Puntuacion));

			// Remover del array ANTES de destruir para evitar punteros nulos
			EnemigosActivos.Remove(EnemigoImpactado);
			EnemigoImpactado->Destroy();

			if (OleadaCompletada())
			{
				if (GEngine) GEngine->AddOnScreenDebugMessage(-1, 5.f, FColor::Cyan, TEXT("Oleada completada"));
				GetWorldTimerManager().ClearTimer(TimerAtaques);
			}
		}
	}
}

void AFacadeCombate::EnemigosAtacan()
{
	if (JugadorDerrotado())
	{
		GetWorldTimerManager().ClearTimer(TimerAtaques);
		return;
	}

	float DanioTotal = 0.0f;
	for (AEnemigo* Enemigo : EnemigosActivos)
	{
		if (Enemigo && Enemigo->EstaVivo())
		{
			DanioTotal += Enemigo->ObtenerDanioDeAtaque();
		}
	}

	if (DanioTotal > 0.0f && JugadorRef)
	{
		JugadorRef->RecibirDanioDelCombate(); // Llamamos a la nueva función de la nave
		UE_LOG(LogTemp, Warning, TEXT("Los enemigos atacan causando %f de danio total al jugador"), DanioTotal);
	}
}

bool AFacadeCombate::OleadaCompletada() const
{
	return EnemigosActivos.Num() == 0;
}

bool AFacadeCombate::JugadorDerrotado() const
{
	// Usamos la nueva función ObtenerVidas() de la nave
	if (JugadorRef && JugadorRef->ObtenerVidas() <= 0)
	{
		return true;
	}
	return false;
}

int32 AFacadeCombate::ObtenerPuntuacion() const
{
	return Puntuacion;
}

