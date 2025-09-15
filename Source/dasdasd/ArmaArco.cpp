// AArmaArco.cpp
#include "ArmaArco.h"
#include "UObject/ConstructorHelpers.h"
#include "Engine/World.h"
#include "Kismet/GameplayStatics.h"

AArmaArco::AArmaArco()
{
    MeshArco = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("MeshArco"));
    RootComponent = MeshArco;

    MeshComponent = MeshArco;

    static ConstructorHelpers::FObjectFinder<UStaticMesh> MeshAsset(TEXT("StaticMesh'/Game/Armas/Arco/Arco/MEsharco/all.all'"));
    if (MeshAsset.Succeeded())
    {
        MeshArco->SetStaticMesh(MeshAsset.Object);
    }
}

void AArmaArco::Atacar()
{
    DispararFlecha();
}

void AArmaArco::DispararFlecha()
{
    if (!ClaseFlecha || !MeshArco) return;

    FVector SpawnLocation;
    FRotator SpawnRotation;

    FName MuzzleName = TEXT("Muzzle");
    if (MeshArco->DoesSocketExist(MuzzleName))
    {
        SpawnLocation = MeshArco->GetSocketLocation(MuzzleName);
        SpawnRotation = MeshArco->GetSocketRotation(MuzzleName);
    }
    else
    {
        // Fallback: delante del arco
        SpawnLocation = MeshArco->GetComponentLocation() + MeshArco->GetForwardVector() * 50.f;
        SpawnRotation = MeshArco->GetComponentRotation();
        UE_LOG(LogTemp, Warning, TEXT("? MeshArco no tiene socket 'Muzzle'. Usando fallback."));
    }

    FActorSpawnParameters SpawnParams;
    SpawnParams.Owner = GetOwner(); // owner del arma (normalmente el personaje)
    SpawnParams.Instigator = Cast<APawn>(GetOwner());
    SpawnParams.SpawnCollisionHandlingOverride = ESpawnActorCollisionHandlingMethod::AdjustIfPossibleButAlwaysSpawn;

    AFlecha* Flecha = GetWorld()->SpawnActor<AFlecha>(ClaseFlecha, SpawnLocation, SpawnRotation, SpawnParams);
    if (Flecha)
    {
        // Si tu flecha usa ProjectileMovement o lógica propia no hace falta más
    }
}
