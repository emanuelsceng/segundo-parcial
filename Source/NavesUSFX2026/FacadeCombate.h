// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "FacadeCombate.generated.h"

UCLASS()
class NAVESUSFX2026_API AFacadeCombate : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	AFacadeCombate();
	// Interfaz simple para el cliente (Proyectiles, GameMode)
	void IniciarCombate(int32 CantidadEnemigos);
	void ProcesarImpacto(AActor* ActorGolpeado, float DanioBase);
	bool OleadaCompletada() const;
	bool JugadorDerrotado() const;
	int32 ObtenerPuntuacion() const;

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

private:
	TArray<AEnemigo*> EnemigosActivos;
	ANavesUSFX2026Pawn* JugadorRef;

	FTimerHandle TimerAtaques;
	int32 Puntuacion;

	// Metodo interno llamado por el timer
	UFUNCTION()
	void EnemigosAtacan();

};
