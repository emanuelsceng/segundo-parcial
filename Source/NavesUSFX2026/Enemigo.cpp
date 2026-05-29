// Fill out your copyright notice in the Description page of Project Settings.


#include "Enemigo.h"
#include "Engine/StaticMesh.h"
#include "UObject/ConstructorHelpers.h"

// Sets default values
AEnemigo::AEnemigo()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

	
	// Create the mesh component
	mallaEnemigo = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("MallaEnemigo"));
	RootComponent = mallaEnemigo;
	mallaEnemigo->SetCollisionProfileName(UCollisionProfile::PhysicsActor_ProfileName);
	
	
	static ConstructorHelpers::FObjectFinder<UStaticMesh> MallaEnemigoNave(TEXT("StaticMesh'/Game/StarterContent/Shapes/Shape_QuadPyramid.Shape_QuadPyramid'"));
	if (MallaEnemigoNave.Succeeded())
	{
		mallaEnemigo->SetStaticMesh(MallaEnemigoNave.Object);
	}
}

// Called when the game starts or when spawned
void AEnemigo::BeginPlay()
{
	Super::BeginPlay();


}

// Called every frame
void AEnemigo::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}
void AEnemigo::RecibirDanio(float DanioRecibido)
{
	// Calculo de daño mitigado por defensa
	float DanioFinal = FMath::Max(0.0f, DanioRecibido - nivelDefensa);
	nivelEnergia -= DanioFinal;

	UE_LOG(LogTemp, Warning, TEXT("Enemigo recibio %f de danio. Energia restante: %f"), DanioFinal, nivelEnergia);
}

bool AEnemigo::EstaVivo() const
{
	return nivelEnergia > 0.0f;
}

float AEnemigo::ObtenerDanioDeAtaque() const { return nivelAtaque; }
float AEnemigo::ObtenerEnergia() const { return nivelEnergia; }
float AEnemigo::ObtenerDefensa() const { return nivelDefensa; }
