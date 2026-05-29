// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Components/SphereComponent.h"
#include "PowerUp.generated.h"

UCLASS(Abstract)
class NAVESUSFX2026_API APowerUp : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	APowerUp();
	// Método abstracto que ejecutará el comportamiento único de cada Power-up
	virtual void Activar(AActor* Recogedor) PURE_VIRTUAL(APowerUp::Activar, );

	FORCEINLINE FString ObtenerNombre() const { return NombrePowerUp; }

protected:
	UPROPERTY(VisibleAnywhere, Category = "PowerUp")
	UStaticMeshComponent* MeshComponent;
	// Esfera invisible que detecta cuando el jugador se acerca
	UPROPERTY(VisibleAnywhere, Category = "PowerUp")
	USphereComponent* SphereCollision;

	FString NombrePowerUp;
private:
	// Función que se llama automáticamente cuando algo entra en la esfera
	UFUNCTION()
	void OnOverlapBegin(UPrimitiveComponent* OverlappedComp,
		AActor* OtherActor,
		UPrimitiveComponent* OtherComp,
		int32 OtherBodyIndex,
		bool bFromSweep,
		const FHitResult& SweepResult);

};
