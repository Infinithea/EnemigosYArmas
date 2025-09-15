#include "Enemigo.h"

AEnemigo::AEnemigo()
{
    PrimaryActorTick.bCanEverTick = true;

    SkeletalMeshComp = GetMesh();

    Arma = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Arma"));
    Arma->SetupAttachment(SkeletalMeshComp, TEXT("Hand_RSocket"));
}

void AEnemigo::BeginPlay()
{
    Super::BeginPlay();
    PlayIdleAnimation();
}

void AEnemigo::PlayIdleAnimation()
{
    if (AnimacionIdle && SkeletalMeshComp)
    {
        SkeletalMeshComp->PlayAnimation(AnimacionIdle, true);
    }
}
