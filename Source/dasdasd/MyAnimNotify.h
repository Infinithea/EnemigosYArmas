#pragma once

#include "CoreMinimal.h"
#include "Animation/AnimNotifies/AnimNotify.h"
#include "ArmaArco.h"
#include "MyAnimNotify.generated.h"

/**
 * AnimNotify para disparar la flecha desde el arco
 */
UCLASS()
class DASDASD_API UMyAnimNotify : public UAnimNotify
{
    GENERATED_BODY()

public:
    // Se llama cuando el notify ocurre en la animación
    virtual void Notify(USkeletalMeshComponent* MeshComp, UAnimSequenceBase* Animation) override;
};
