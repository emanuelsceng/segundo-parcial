// Fill out your copyright notice in the Description page of Project Settings.
#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "SubsistemaOleadas.generated.h"

class AEnemigo;

UCLASS()
class NAVESUSFX2026_API ASubsistemaOleadas : public AActor
{
	GENERATED_BODY()
public:
	ASubsistemaOleadas();
	void GenerarEnemigos(int32 Cantidad);
	void RemoverEnemigo(AEnemigo* EnemigoEliminado);
	bool OleadaCompletada() const;
	TArray<AEnemigo*> ObtenerEnemigosActivos() const;

private:
	TArray<AEnemigo*> EnemigosActivos;
};