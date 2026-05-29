// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "PowerUp.h"
#include "FabricaPowerUps.generated.h"

UCLASS()
class NAVESUSFX2026_API AFabricaPowerUps : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	AFabricaPowerUps();
	// Orquesta el ciclo de vida inicial del objeto creado por el método factoría
	APowerUp* OrdenarPowerUp(FString Tipo, FVector Ubicacion);
protected:
	// El método factoría puro que implementarán los creadores concretos
	virtual APowerUp* FabricarPowerUp(FString Tipo) PURE_VIRTUAL(AFabricaPowerUps::FabricarPowerUp, return nullptr;);
};
