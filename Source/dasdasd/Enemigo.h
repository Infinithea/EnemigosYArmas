#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Character.h"
#include "Enemigo.generated.h"

UCLASS()
class DASDASD_API AEnemigo : public ACharacter
{
    GENERATED_BODY()

public:
    AEnemigo();

protected:
    virtual void BeginPlay() override;

public:
    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Mesh")
    USkeletalMeshComponent* SkeletalMeshComp;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Animaciones")
    UAnimationAsset* AnimacionIdle;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Arma")
    UStaticMeshComponent* Arma;

    void PlayIdleAnimation();
};
