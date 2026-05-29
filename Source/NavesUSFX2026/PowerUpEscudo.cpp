// Fill out your copyright notice in the Description page of Project Settings.


#include "PowerUpEscudo.h"
#include "NavesUSFX2026Pawn.h"
#include "Engine/Engine.h"

APowerUpEscudo::APowerUpEscudo()
{
	NombrePowerUp = TEXT("Escudo");

	// Malla representativa: esfera azul para el escudo
	static ConstructorHelpers::FObjectFinder<UStaticMesh> MallaAsset(
		TEXT("StaticMesh'/Game/StarterContent/Shapes/Shape_Sphere.Shape_Sphere'"));
	if (MallaAsset.Succeeded())
	{
		MeshComponent->SetStaticMesh(MallaAsset.Object);
	}
}

void APowerUpEscudo::Activar(AActor* Recogedor)
{
	ANavesUSFX2026Pawn* Pawn = Cast<ANavesUSFX2026Pawn>(Recogedor);
	if (Pawn)
	{
		Pawn->ActivarEscudo();
	}
}
