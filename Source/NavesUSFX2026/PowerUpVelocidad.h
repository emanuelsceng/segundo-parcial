// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "PowerUp.h"
#include "PowerUpVelocidad.generated.h"

/**
 * 
 */
UCLASS()
class NAVESUSFX2026_API APowerUpVelocidad : public APowerUp
{
	GENERATED_BODY()
public:
	APowerUpVelocidad();
	virtual void Activar(AActor* Recogedor) override;
	
};
