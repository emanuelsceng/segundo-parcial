// Fill out your copyright notice in the Description page of Project Settings.


#include "PowerUpMejoraDisparo.h"

#include "NavesUSFX2026Pawn.h"
#include "Engine/Engine.h"

APowerUpMejoraDisparo::APowerUpMejoraDisparo()
{
	NombrePowerUp = TEXT("Mejora de Disparo");

	// Malla representativa: cilindro rojo para mejora de disparo
	static ConstructorHelpers::FObjectFinder<UStaticMesh> MallaAsset(
		TEXT("StaticMesh'/Game/StarterContent/Shapes/Shape_Cylinder.Shape_Cylinder'"));
	if (MallaAsset.Succeeded())
	{
		MeshComponent->SetStaticMesh(MallaAsset.Object);
	}
}

void APowerUpMejoraDisparo::Activar(AActor* Recogedor)
{
	ANavesUSFX2026Pawn* Pawn = Cast<ANavesUSFX2026Pawn>(Recogedor);
	if (Pawn)
	{
		Pawn->ActivarMejoraDisparo();
	}
}