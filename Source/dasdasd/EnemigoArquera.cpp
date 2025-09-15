#include "EnemigoArquera.h"
#include "UObject/ConstructorHelpers.h"

AEnemigoArquera::AEnemigoArquera()
{
    static ConstructorHelpers::FObjectFinder<USkeletalMesh> MeshObj(TEXT("SkeletalMesh'/Game/Arquera/Erika_Archer.Erika_Archer'"));
    if (MeshObj.Succeeded()) SkeletalMeshComp->SetSkeletalMesh(MeshObj.Object);

    static ConstructorHelpers::FObjectFinder<UAnimationAsset> IdleAnim(TEXT("AnimSequence'/Game/Arquera/animation/Sad_Idle.Sad_Idle'"));
    if (IdleAnim.Succeeded()) AnimacionIdle = IdleAnim.Object;

    static ConstructorHelpers::FObjectFinder<UStaticMesh> ArmaMesh(TEXT("StaticMesh'/Game/Armas/Arco/Arco/MEsharco/all.all'"));
    if (ArmaMesh.Succeeded()) Arma->SetStaticMesh(ArmaMesh.Object);
}
