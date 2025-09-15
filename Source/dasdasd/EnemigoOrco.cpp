#include "EnemigoOrco.h"
#include "UObject/ConstructorHelpers.h"

AEnemigoOrco::AEnemigoOrco()
{
    static ConstructorHelpers::FObjectFinder<USkeletalMesh> MeshObj(TEXT("SkeletalMesh'/Game/Orco/Peasant_Man.Peasant_Man'"));
    if (MeshObj.Succeeded()) SkeletalMeshComp->SetSkeletalMesh(MeshObj.Object);

    static ConstructorHelpers::FObjectFinder<UAnimationAsset> IdleAnim(TEXT("AnimSequence'/Game/Orco/animation/Defeat_Idle.Defeat_Idle'"));
    if (IdleAnim.Succeeded()) AnimacionIdle = IdleAnim.Object;

    static ConstructorHelpers::FObjectFinder<UStaticMesh> ArmaMesh(TEXT("StaticMesh'/Game/Armas/Hachaa/Mesh/hell_axe.hell_axe'"));
    if (ArmaMesh.Succeeded()) Arma->SetStaticMesh(ArmaMesh.Object);
}
