#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "SubsistemaPuntuacion.generated.h"

UCLASS()
class NAVESUSFX2026_API ASubsistemaPuntuacion : public AActor
{
	GENERATED_BODY()
public:
	ASubsistemaPuntuacion();
	void SumarPuntos(int32 Puntos);
	int32 ObtenerPuntuacion() const;

private:
	int32 PuntuacionActual;
};