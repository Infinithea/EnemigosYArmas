// AArmaHacha.cpp
#include "ArmaHacha.h"
#include "UObject/ConstructorHelpers.h"
#include "Engine/Engine.h"

AArmaHacha::AArmaHacha()
{
    MeshHacha = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("MeshHacha"));
    RootComponent = MeshHacha;

    MeshComponent = MeshHacha;

    static ConstructorHelpers::FObjectFinder<UStaticMesh> MeshHachaAsset(TEXT("StaticMesh'/Game/Armas/Hachaa/Mesh/hell_axe.hell_axe'"));
    if (MeshHachaAsset.Succeeded())
    {
        MeshHacha->SetStaticMesh(MeshHachaAsset.Object);
    }
}

void AArmaHacha::Atacar()
{
    if (GEngine)
        GEngine->AddOnScreenDebugMessage(-1, 2.f, FColor::Red, FString::Printf(TEXT("Hacha ataca con daño %f"), damage));
}
