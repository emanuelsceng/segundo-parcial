// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "FabricaPowerUps.h"
#include "FabricaPowerUpsConcreta.generated.h"

/**
 * 
 */
UCLASS()
class NAVESUSFX2026_API AFabricaPowerUpsConcreta : public AFabricaPowerUps
{
	GENERATED_BODY()
protected:
	// Implementación del método de instanciación bajo demanda
	virtual APowerUp* FabricarPowerUp(FString Tipo) override;
	
};
