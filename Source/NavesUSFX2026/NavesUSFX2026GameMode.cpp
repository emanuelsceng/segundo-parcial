// Copyright Epic Games, Inc. All Rights Reserved.

#include "NavesUSFX2026GameMode.h"
#include "NavesUSFX2026Pawn.h"
#include "GeneradorLaberinto.h"
#include "Engine/World.h"
#include "Bloque.h"
#include "Bonus.h" // Agrega esta línea al inicio del archivo para incluir la definición completa de ABonus
#include "EnemigoAnimal.h"
#include "FabricaPowerUpsConcreta.h"
#include "FacadeCombate.h"
ANavesUSFX2026GameMode::ANavesUSFX2026GameMode()
{
	// set default pawn class to our character class
    DefaultPawnClass = ANavesUSFX2026Pawn::StaticClass();
    //GeneradorLaberintoClass = AGeneradorLaberinto::StaticClass();
}

void ANavesUSFX2026GameMode::BeginPlay()
{
	Super::BeginPlay();

    UWorld* const World = GetWorld();
    if (!World)
    {
        UE_LOG(LogTemp, Error, TEXT("GameMode: World no valido."));
        return;
    }

    AFabricaPowerUps* Fabrica = World->SpawnActor<AFabricaPowerUpsConcreta>(
        AFabricaPowerUpsConcreta::StaticClass(),
        FVector::ZeroVector, FRotator::ZeroRotator);

    if (Fabrica)
    {
        // Cada power-up en una posición distinta del escenario
        Fabrica->OrdenarPowerUp(TEXT("VidaExtra"), FVector(200.f, -150.f, 150.f));
        Fabrica->OrdenarPowerUp(TEXT("Escudo"), FVector(400.f, 200.f, 150.f));
        Fabrica->OrdenarPowerUp(TEXT("Velocidad"), FVector(-300.f, 250.f, 150.f));
        Fabrica->OrdenarPowerUp(TEXT("MejoraDisparo"), FVector(-200.f, -300.f, 150.f));

        UE_LOG(LogTemp, Warning, TEXT("GameMode: 4 Power-ups creados en el mapa."));
    }
    // 2. NUEVO CODIGO: Configurar el Facade de Combate
    AFacadeCombate* SistemaCombate = World->SpawnActor<AFacadeCombate>(AFacadeCombate::StaticClass(), FVector::ZeroVector, FRotator::ZeroRotator);

    if (SistemaCombate)
    {
        UE_LOG(LogTemp, Warning, TEXT("GameMode: Inicializando sistema de combate..."));
        SistemaCombate->IniciarCombate(3); // Crea 3 enemigos para iniciar la oleada
    }
    /*
    if (!GeneradorLaberintoClass)
    {
        UE_LOG(LogTemp, Warning, TEXT("GameMode: LaberintoGeneradorClass no esta asignada."));
        return;
    }*/

    FVector PosicionSpawn = FVector::ZeroVector;
    FRotator RotacionSpawn = FRotator::ZeroRotator;

    /*FActorSpawnParameters SpawnParams;
    SpawnParams.Owner = this;
    SpawnParams.SpawnCollisionHandlingOverride =
        ESpawnActorCollisionHandlingMethod::AlwaysSpawn;*/

    GeneradorLaberintoInstancia = GetWorld()->SpawnActor<AGeneradorLaberinto>(
        AGeneradorLaberinto::StaticClass(),
        PosicionSpawn,
        RotacionSpawn);

    if (GeneradorLaberintoInstancia)
    {
        UE_LOG(LogTemp, Warning, TEXT("GameMode: ALaberintoGenerador creado correctamente."));
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("GameMode: No se pudo crear ALaberintoGenerador."));
    }
    //GeneradorLaberintoInstancia->CrearBloquesEnEscena();

    //GeneradorLaberintoInstancia->ClasificarBloquesPorSector();

    for(int i = 0; i < 30; i++)
    {
        ABonus* BonusActual = ABonus::GetInstancia(GetWorld());
        UE_LOG(LogTemp, Warning, TEXT("GameMode: Bloque %d en posicion (%f, %f, %f)"), i, BonusActual->GetActorLocation().X, BonusActual->GetActorLocation().Y, BonusActual->GetActorLocation().Z);
	}

	AEnemigoAnimal* EnemigoActual = GetWorld()->SpawnActor<AEnemigoAnimal>(
        AEnemigoAnimal::StaticClass(),
        FVector::ZeroVector,
        FRotator::ZeroRotator
    );

}

void ANavesUSFX2026GameMode::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

