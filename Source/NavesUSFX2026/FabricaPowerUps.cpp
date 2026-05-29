// Fill out your copyright notice in the Description page of Project Settings.


#include "FabricaPowerUps.h"

// Sets default values
AFabricaPowerUps::AFabricaPowerUps()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = false;

}

APowerUp* AFabricaPowerUps::OrdenarPowerUp(FString Tipo, FVector Ubicacion)
{
	// Delega la creación física del Actor a la subclase mediante el método factoría
	APowerUp* PowerUp = FabricarPowerUp(Tipo);

	if (PowerUp)
	{
		PowerUp->SetActorLocation(Ubicacion);
		
		UE_LOG(LogTemp, Warning, TEXT("Fábrica: %s listo en el mapa."), *PowerUp->ObtenerNombre());
	}

	return PowerUp;
}
