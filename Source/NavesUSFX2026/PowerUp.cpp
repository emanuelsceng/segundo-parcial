// Fill out your copyright notice in the Description page of Project Settings.


#include "PowerUp.h"
#include "Components/StaticMeshComponent.h"
#include "Components/SphereComponent.h"
// Sets default values
APowerUp::APowerUp()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = false;
	// Esfera de colisión como raíz
	SphereCollision = CreateDefaultSubobject<USphereComponent>(TEXT("SphereCollision"));
	RootComponent = SphereCollision;                        // <-- la esfera es la raíz
	SphereCollision->SetSphereRadius(80.f);
	SphereCollision->SetCollisionProfileName(TEXT("Trigger"));

	// La malla visual se adjunta a la esfera
	MeshComponent = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("MeshComponent"));
	MeshComponent->SetupAttachment(RootComponent);          // <-- adjuntar a la esfera
	MeshComponent->SetCollisionEnabled(ECollisionEnabled::NoCollision);
	NombrePowerUp = TEXT("PowerUp Base");

	// Conectar el evento overlap
	SphereCollision->OnComponentBeginOverlap.AddDynamic(
		this, &APowerUp::OnOverlapBegin);
}

void APowerUp::OnOverlapBegin(UPrimitiveComponent* OverlappedComp,
	AActor* OtherActor,
	UPrimitiveComponent* OtherComp,
	int32 OtherBodyIndex,
	bool bFromSweep,
	const FHitResult& SweepResult)
{
	// Solo actuar si quien entró tiene el Tag "Player"
	// Verificar que quien tocó es el Pawn del jugador (no otro actor)
	if (OtherActor && OtherActor->ActorHasTag(TEXT("Player")))
	{
		Activar(OtherActor);       // llama al comportamiento específico de cada subclase
		Destroy();       // destruye el power-up del mapa después de recogerlo
	}
}