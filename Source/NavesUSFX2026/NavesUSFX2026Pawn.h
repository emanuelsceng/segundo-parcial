// Copyright Epic Games, Inc. All Rights Reserved.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Pawn.h" 
#include "NavesUSFX2026Pawn.generated.h"

class UStaticMeshComponent;

UCLASS(Blueprintable)
class ANavesUSFX2026Pawn : public APawn
{
	GENERATED_BODY()

	/* The mesh component */
	UPROPERTY(Category = Mesh, VisibleDefaultsOnly, BlueprintReadOnly, meta = (AllowPrivateAccess = "true"))
	UStaticMeshComponent* ShipMeshComponent;

	/** The camera */
	UPROPERTY(Category = Camera, VisibleAnywhere, BlueprintReadOnly, meta = (AllowPrivateAccess = "true"))
	class UCameraComponent* CameraComponent;

	/** Camera boom positioning the camera above the character */
	UPROPERTY(Category = Camera, VisibleAnywhere, BlueprintReadOnly, meta = (AllowPrivateAccess = "true"))
	class USpringArmComponent* CameraBoom;

public:
	ANavesUSFX2026Pawn();

	/** Offset from the ships location to spawn projectiles */
	UPROPERTY(Category = Gameplay, EditAnywhere, BlueprintReadWrite )
	FVector GunOffset;
	
	/* How fast the weapon will fire */
	UPROPERTY(Category = Gameplay, EditAnywhere, BlueprintReadWrite)
	float FireRate;

	/* The speed our ship moves around the level */
	UPROPERTY(Category = Gameplay, EditAnywhere, BlueprintReadWrite)
	float MoveSpeed;

	/** Sound to play each time we fire */
	UPROPERTY(Category = Audio, EditAnywhere, BlueprintReadWrite)
	class USoundBase* FireSound;
	// Cantidad actual de vidas del jugador, editable desde el Editor
	UPROPERTY(Category = "Gameplay", EditAnywhere, BlueprintReadWrite)
	int32 VidasActuales;

	// Método público para que PowerUpVidaExtra pueda llamarlo
	void AgregarVida();
	//ESCUDO
	// true mientras el escudo temporal está activo
	UPROPERTY(Category = "Gameplay", VisibleAnywhere, BlueprintReadOnly)
	bool bEscudoActivo;

	void ActivarEscudo();

	// VELOCIDAD 
	// Velocidad base guardada para restaurarla al expirar el boost
	UPROPERTY(Category = "Gameplay", EditAnywhere, BlueprintReadWrite)
	float MoveSpeedBase;

	// Multiplicador que se aplica al recoger el power-up
	UPROPERTY(Category = "Gameplay", EditAnywhere, BlueprintReadWrite)
	float VelocidadMultiplicador;

	void ActivarVelocidad();

	// MEJORA DISPARO 
	UPROPERTY(Category = "Gameplay", VisibleAnywhere, BlueprintReadOnly)
	bool bMejoraDisparoActiva;

	void ActivarMejoraDisparo();

	// Begin Actor Interface
	virtual void Tick(float DeltaSeconds) override;
	virtual void SetupPlayerInputComponent(class UInputComponent* InputComponent) override;
	// End Actor Interface

	/* Fire a shot in the specified direction */
	void FireShot(FVector FireDirection);

	/* Handler for the fire timer expiry */
	void ShotTimerExpired();

	// Static names for axis bindings
	static const FName MoveForwardBinding;
	static const FName MoveRightBinding;
	static const FName FireForwardBinding;
	static const FName FireRightBinding;

private:

	/* Flag to control firing  */
	uint32 bCanFire : 1;

	/** Handle for efficient management of ShotTimerExpired timer */
	FTimerHandle TimerHandle_ShotTimerExpired;
	// Timers para desactivar power-ups temporales
	FTimerHandle TimerHandle_EscudoExpira;
	FTimerHandle TimerHandle_VelocidadExpira;
	FTimerHandle TimerHandle_MejoraDisparoExpira;

	void DesactivarEscudo();
	void DesactivarVelocidad();
	void DesactivarMejoraDisparo();

public:
	/** Returns ShipMeshComponent subobject **/
	FORCEINLINE class UStaticMeshComponent* GetShipMeshComponent() const { return ShipMeshComponent; }
	/** Returns CameraComponent subobject **/
	FORCEINLINE class UCameraComponent* GetCameraComponent() const { return CameraComponent; }
	/** Returns CameraBoom subobject **/
	FORCEINLINE class USpringArmComponent* GetCameraBoom() const { return CameraBoom; }
	// Función para que la Fachada nos haga daño
	void RecibirDanioDelCombate();

	// Función para que la Fachada sepa si ya morimos
	int32 ObtenerVidas() const { return VidasActuales; }
};

