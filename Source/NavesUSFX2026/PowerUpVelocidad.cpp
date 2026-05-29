// Fill out your copyright notice in the Description page of Project Settings.


#include "PowerUpVelocidad.h"

#include "NavesUSFX2026Pawn.h"
#include "Engine/Engine.h"

APowerUpVelocidad::APowerUpVelocidad()
{
	NombrePowerUp = TEXT("Velocidad");

	// Malla representativa: cubo amarillo para velocidad
	static ConstructorHelpers::FObjectFinder<UStaticMesh> MallaAsset(
		TEXT("StaticMesh'/Game/StarterContent/Shapes/Shape_Cube.Shape_Cube'"));
	if (MallaAsset.Succeeded())
	{
		MeshComponent->SetStaticMesh(MallaAsset.Object);
	}
}

void APowerUpVelocidad::Activar(AActor* Recogedor)
{
	ANavesUSFX2026Pawn* Pawn = Cast<ANavesUSFX2026Pawn>(Recogedor);
	if (Pawn)
	{
		Pawn->ActivarVelocidad();
	}
}