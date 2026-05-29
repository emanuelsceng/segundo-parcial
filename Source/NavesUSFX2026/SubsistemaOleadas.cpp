// Fill out your copyright notice in the Description page of Project Settings.


#include "SubsistemaOleadas.h"
#include "Enemigo.h"
#include "EnemigoFantasma.h" // Asegurate de que tu EnemigoFantasma exista, si no, cambialo a EnemigoAnimal.h
#include "Engine/World.h"

ASubsistemaOleadas::ASubsistemaOleadas()
{
	PrimaryActorTick.bCanEverTick = false;
}

void ASubsistemaOleadas::GenerarEnemigos(int32 Cantidad)
{
	UWorld* World = GetWorld();
	if (!World) return;

	for (int32 i = 0; i < Cantidad; i++)
	{
		FVector PosicionSpawn = FVector(FMath::RandRange(-500.0f, 500.0f), FMath::RandRange(-500.0f, 500.0f), 200.0f);
		AEnemigo* NuevoEnemigo = World->SpawnActor<AEnemigoFantasma>(AEnemigoFantasma::StaticClass(), PosicionSpawn, FRotator::ZeroRotator);

		if (NuevoEnemigo)
		{
			EnemigosActivos.Add(NuevoEnemigo);
		}
	}
	if (GEngine) GEngine->AddOnScreenDebugMessage(-1, 5.f, FColor::Green, TEXT("Subsistema Oleadas: Enemigos desplegados"));
}

void ASubsistemaOleadas::RemoverEnemigo(AEnemigo* EnemigoEliminado)
{
	if (EnemigosActivos.Contains(EnemigoEliminado))
	{
		EnemigosActivos.Remove(EnemigoEliminado);
		EnemigoEliminado->Destroy();
	}
}

bool ASubsistemaOleadas::OleadaCompletada() const { return EnemigosActivos.Num() == 0; }
TArray<AEnemigo*> ASubsistemaOleadas::ObtenerEnemigosActivos() const { return EnemigosActivos; }