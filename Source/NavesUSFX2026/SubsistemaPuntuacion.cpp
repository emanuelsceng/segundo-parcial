// Fill out your copyright notice in the Description page of Project Settings.


#include "SubsistemaPuntuacion.h"

#include "SubsistemaPuntuacion.h"

ASubsistemaPuntuacion::ASubsistemaPuntuacion()
{
	PrimaryActorTick.bCanEverTick = false;
	PuntuacionActual = 0;
}

void ASubsistemaPuntuacion::SumarPuntos(int32 Puntos)
{
	PuntuacionActual += Puntos;
	if (GEngine) GEngine->AddOnScreenDebugMessage(-1, 3.f, FColor::Yellow, FString::Printf(TEXT("Subsistema Puntos: Puntaje total %d"), PuntuacionActual));
}

int32 ASubsistemaPuntuacion::ObtenerPuntuacion() const { return PuntuacionActual; }
