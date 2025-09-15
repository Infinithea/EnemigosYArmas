// AArma.cpp
#include "Arma.h"
#include "Components/StaticMeshComponent.h"

AArma::AArma()
{
    PrimaryActorTick.bCanEverTick = false;

    damage = 10.f;

    // Crear componente mesh base para que todos las armas lo tengan
    MeshComponent = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("MeshComponent"));
    RootComponent = MeshComponent;
    MeshComponent->SetRelativeScale3D(FVector(1.0f, 1.0f, 1.0f));
    MeshComponent->SetVisibility(true);
    MeshComponent->SetHiddenInGame(false);

    // Ajustes por defecto
    MeshComponent->SetCollisionEnabled(ECollisionEnabled::QueryAndPhysics);
    MeshComponent->SetGenerateOverlapEvents(false);
}

void AArma::Atacar()
{
    // Implementación por defecto (vacío)
}

void AArma::SetVisible(bool bVisible)
{
    if (MeshComponent)
    {
        MeshComponent->SetVisibility(bVisible, true);
        MeshComponent->SetHiddenInGame(!bVisible, true);
        MeshComponent->SetCollisionEnabled(bVisible ? ECollisionEnabled::QueryAndPhysics : ECollisionEnabled::NoCollision);
    }
}