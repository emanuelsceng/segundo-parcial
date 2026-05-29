// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "PowerUp.h"
#include "PowerUpMejoraDisparo.generated.h"

/**
 * 
 */
UCLASS()
class NAVESUSFX2026_API APowerUpMejoraDisparo : public APowerUp
{
	GENERATED_BODY()
public:
	APowerUpMejoraDisparo();
	virtual void Activar(AActor* Recogedor) override;
};
