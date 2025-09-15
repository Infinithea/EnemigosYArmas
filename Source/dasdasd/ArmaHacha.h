// AArmaHacha.h
#pragma once

#include "CoreMinimal.h"
#include "Arma.h"
#include "ArmaHacha.generated.h"

UCLASS()
class DASDASD_API AArmaHacha : public AArma
{
    GENERATED_BODY()

public:
    AArmaHacha();
    virtual void Atacar() override;

    UPROPERTY(VisibleAnywhere)
    UStaticMeshComponent* MeshHacha;
};
