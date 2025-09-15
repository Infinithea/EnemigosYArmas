// Copyright Epic Games, Inc. All Rights Reserved.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/GameModeBase.h"
#include "Enemigo.h"
#include "EnemigoGordo.h"
#include "EnemigoOrco.h"
#include "EnemigoArquera.h"
#include "TimerManager.h"

#include "dasdasdGameMode.generated.h"


UCLASS(minimalapi)
class AdasdasdGameMode : public AGameModeBase
{
	GENERATED_BODY()

public:
	AdasdasdGameMode();
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Enemigos")
	// Array de clases de enemigos
	TArray<TSubclassOf<AEnemigo>> EnemigosClases;
	FTimerHandle SpawnTimerHandle;

	UFUNCTION()
	void SpawnWave();
	FVector RandomPointInBox(const FVector& Center, const FVector& Extents);
	void SpawnEnemigosAleatorios(int32 Count, const FVector& Center, const FVector& Extents);
protected:
	virtual void BeginPlay() override;
	void SpawnEnemigos();
};


