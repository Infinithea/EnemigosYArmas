#include "EnemigoGordo.h"
#include "UObject/ConstructorHelpers.h"

AEnemigoGordo::AEnemigoGordo()
{
    static ConstructorHelpers::FObjectFinder<USkeletalMesh> MeshObj(TEXT("SkeletalMesh'/Game/Gordo/castle_guard_01.castle_guard_01'"));
    if (MeshObj.Succeeded()) SkeletalMeshComp->SetSkeletalMesh(MeshObj.Object);

    static ConstructorHelpers::FObjectFinder<UAnimationAsset> IdleAnim(TEXT("AnimSequence'/Game/Gordo/animation/Great_Sword_Idle__1_.Great_Sword_Idle__1_'"));
    if (IdleAnim.Succeeded()) AnimacionIdle = IdleAnim.Object;

    static ConstructorHelpers::FObjectFinder<UStaticMesh> ArmaMesh(TEXT("StaticMesh'/Game/Armas/Espada/MeshEESpada/Fantasy_gradient_sword.Fantasy_gradient_sword'"));
    if (ArmaMesh.Succeeded()) Arma->SetStaticMesh(ArmaMesh.Object);
}
