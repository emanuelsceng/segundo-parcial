// Fill out your copyright notice in the Description page of Project Settings.


#include "FabricaPowerUpsConcreta.h"
#include "PowerUpVidaExtra.h"
#include "PowerUpEscudo.h"
#include "PowerUpVelocidad.h"
#include "PowerUpMejoraDisparo.h"

APowerUp* AFabricaPowerUpsConcreta::FabricarPowerUp(FString Tipo)
{
	UWorld* const World = GetWorld();
	if (!World) return nullptr;

	FActorSpawnParameters SpawnParams;
	SpawnParams.SpawnCollisionHandlingOverride = ESpawnActorCollisionHandlingMethod::AlwaysSpawn;

	// Evaluación de tipo de cadena (Equivalente al crosswalk de visual scripting Switch on String)

	if (Tipo.Equals(TEXT("VidaExtra"), ESearchCase::IgnoreCase))
	{
		return World->SpawnActor<APowerUpVidaExtra>(
			APowerUpVidaExtra::StaticClass(),
			FVector::ZeroVector, FRotator::ZeroRotator, SpawnParams);
	}
	else if (Tipo.Equals(TEXT("Escudo"), ESearchCase::IgnoreCase))
	{
		return World->SpawnActor<APowerUpEscudo>(
			APowerUpEscudo::StaticClass(),
			FVector::ZeroVector, FRotator::ZeroRotator, SpawnParams);
	}
	else if (Tipo.Equals(TEXT("Velocidad"), ESearchCase::IgnoreCase))
	{
		return World->SpawnActor<APowerUpVelocidad>(
			APowerUpVelocidad::StaticClass(),
			FVector::ZeroVector, FRotator::ZeroRotator, SpawnParams);
	}
	else if (Tipo.Equals(TEXT("MejoraDisparo"), ESearchCase::IgnoreCase))
	{
		return World->SpawnActor<APowerUpMejoraDisparo>(
			APowerUpMejoraDisparo::StaticClass(),
			FVector::ZeroVector, FRotator::ZeroRotator, SpawnParams);
	}

	UE_LOG(LogTemp, Error, TEXT("Fabrica Concreta: Tipo '%s' no definido."), *Tipo);
	return nullptr;
}
