// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "PowerUp.h"
#include "PowerUpVidaExtra.generated.h"

/**
 * 
 */
UCLASS()
class NAVESUSFX2026_API APowerUpVidaExtra : public APowerUp
{
	GENERATED_BODY()
public:
	APowerUpVidaExtra();
	virtual void Activar(AActor* Recogedor) override; // firma actualizada
	
};
