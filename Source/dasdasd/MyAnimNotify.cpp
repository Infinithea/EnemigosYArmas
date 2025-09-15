#include "MyAnimNotify.h"
#include "GameFramework/Actor.h"
#include "ArmaArco.h"

void UMyAnimNotify::Notify(USkeletalMeshComponent* MeshComp, UAnimSequenceBase* Animation)
{
    if (!MeshComp) return;

    AActor* Owner = MeshComp->GetOwner();
    if (!Owner) return;

    // Buscamos el arma que sea arco
    TArray<AActor*> AttachedActors;
    Owner->GetAttachedActors(AttachedActors);

    for (AActor* Actor : AttachedActors)
    {
        AArmaArco* Arco = Cast<AArmaArco>(Actor);
        if (Arco)
        {
            Arco->DispararFlecha(); // Dispara la flecha desde el socket
            break;
        }
    }
}
