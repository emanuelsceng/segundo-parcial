// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "PowerUp.h"
#include "PowerUpEscudo.generated.h"

/**
 * 
 */
UCLASS()
class NAVESUSFX2026_API APowerUpEscudo : public APowerUp
{
	GENERATED_BODY()
	
public:
	APowerUpEscudo();
	virtual void Activar(AActor* Recogedor) override;
};
