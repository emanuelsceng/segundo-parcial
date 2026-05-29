// Fill out your copyright notice in the Description page of Project Settings.


#include "PowerUpVidaExtra.h"
#include "NavesUSFX2026Pawn.h"

APowerUpVidaExtra::APowerUpVidaExtra()
{
	NombrePowerUp = TEXT("Vida Extra");

	// Carga una malla representativa de forma estática en el constructor (ejemplo con un cono o esfera)
	static ConstructorHelpers::FObjectFinder<UStaticMesh> MallaAsset(TEXT("StaticMesh'/Game/StarterContent/Shapes/Shape_Cone.Shape_Cone'"));
	if (MallaAsset.Succeeded())
	{
		MeshComponent->SetStaticMesh(MallaAsset.Object);
	}
}

void APowerUpVidaExtra::Activar(AActor* Recogedor)
{
	// Cast seguro: verificar que quien lo recogió es el Pawn del jugador
	ANavesUSFX2026Pawn* Pawn = Cast<ANavesUSFX2026Pawn>(Recogedor);
	if (Pawn)
	{
		Pawn->AgregarVida(); // delega al Pawn — él sabe cómo manejar sus vidas
	}
}