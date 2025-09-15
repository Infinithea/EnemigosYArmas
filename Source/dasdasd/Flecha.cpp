// Flecha.cpp
#include "Flecha.h"
#include "Components/StaticMeshComponent.h"

AFlecha::AFlecha()
{
    PrimaryActorTick.bCanEverTick = true;

    MeshFlecha = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("MeshFlecha"));
    RootComponent = MeshFlecha;

    static ConstructorHelpers::FObjectFinder<UStaticMesh> MeshFlechaAsset(TEXT("StaticMesh'/Game/Armas/Arco/Flecha/MeshFlecha/arrow.arrow'"));
    if (MeshFlechaAsset.Succeeded())
    {
        MeshFlecha->SetStaticMesh(MeshFlechaAsset.Object);
    }

    Velocidad = 2000.f;
}

void AFlecha::BeginPlay()
{
    Super::BeginPlay();
}

void AFlecha::Tick(float DeltaTime)
{
    Super::Tick(DeltaTime);

    AddActorWorldOffset(GetActorForwardVector() * Velocidad * DeltaTime, true);
}
