// Copyright Epic Games, Inc. All Rights Reserved.

#include "dasdasdGameMode.h"
#include "dasdasdHUD.h"
#include "dasdasdCharacter.h"
#include "UObject/ConstructorHelpers.h"
#include "MyPersonajePaladin.h"
AdasdasdGameMode::AdasdasdGameMode()
	
{
	// set default pawn class to our Blueprinted character
	static ConstructorHelpers::FClassFinder<APawn> PlayerPawnClassFinder(TEXT("/Game/FirstPersonCPP/Blueprints/FirstPersonCharacter"));
	
	DefaultPawnClass = AMyPersonajePaladin::StaticClass();
	// use our custom HUD class
	HUDClass = AdasdasdHUD::StaticClass();
    // Agregamos las clases hijas al array
    EnemigosClases.Add(AEnemigoArquera::StaticClass());
    EnemigosClases.Add(AEnemigoGordo::StaticClass());
    EnemigosClases.Add(AEnemigoOrco::StaticClass());
}
void AdasdasdGameMode::BeginPlay()
{
    Super::BeginPlay();

    UWorld* World = GetWorld();
    if (!World) return;

    FVector SpawnPositions[3] = {
        FVector(200.f, 200.f, 100.f),
        FVector(400.f, 200.f, 100.f),
        FVector(600.f, 200.f, 100.f)
    };

    FRotator SpawnRot = FRotator(0.f, -90.f, 0.f);

    for (int32 i = 0; i < EnemigosClases.Num(); i++)
    {
        if (EnemigosClases[i])
        {
            FActorSpawnParameters Params;
            Params.SpawnCollisionHandlingOverride = ESpawnActorCollisionHandlingMethod::AdjustIfPossibleButAlwaysSpawn;

            World->SpawnActor<AEnemigo>(EnemigosClases[i], SpawnPositions[i], SpawnRot, Params);
        }
    }
}
void AdasdasdGameMode::SpawnEnemigos()
{
    UWorld* World = GetWorld();
    if (!World) return;

    FVector SpawnLocations[3] = {
        FVector(100.f, 100.f, 100.f),
        FVector(300.f, 100.f, 100.f),
        FVector(500.f, 100.f, 100.f)
    };

    for (int32 i = 0; i < EnemigosClases.Num(); i++)
    {
        if (EnemigosClases[i])
        {
            World->SpawnActor<AEnemigo>(EnemigosClases[i], SpawnLocations[i], FRotator::ZeroRotator);
        }
    }
}
/ Función para calcular un punto aleatorio en un área tipo caja
FVector AdasdasdGameMode::RandomPointInBox(const FVector & Center, const FVector & Extents) {
    return Center + FVector(
        FMath::FRandRange(-Extents.X, Extents.X),
        FMath::FRandRange(-Extents.Y, Extents.Y),
        FMath::FRandRange(-Extents.Z, Extents.Z)
    );
}

// Función que spawnea enemigos aleatorios
void AdasdasdGameMode::SpawnEnemigosAleatorios(int32 Count, const FVector& Center, const FVector& Extents) {
    UWorld* World = GetWorld();
    if (!World) return;

    FActorSpawnParameters Params;
    Params.SpawnCollisionHandlingOverride = ESpawnActorCollisionHandlingMethod::AdjustIfPossibleButAlwaysSpawn;

    for (int32 i = 0; i < Count; i++) {
        int32 idx = FMath::RandRange(0, EnemigosClases.Num() - 1); // elige un enemigo aleatorio
        FVector Loc = RandomPointInBox(Center, Extents);
        World->SpawnActor<AEnemigo>(EnemigosClases[idx], Loc, FRotator::ZeroRotator, Params);
    }
}

// Se llama cada vez que queremos una oleada
void AdasdasdGameMode::SpawnWave() {
    // Spawnea 3 enemigos en área alrededor del centro
    SpawnEnemigosAleatorios(3, FVector(0, 0, 100), FVector(800, 800, 0));
}