// AArmaEspada.h
#pragma once

#include "CoreMinimal.h"
#include "Arma.h"
#include "ArmaEspada.generated.h"

UCLASS()
class DASDASD_API AArmaEspada : public AArma
{
    GENERATED_BODY()

public:
    AArmaEspada();
    virtual void Atacar() override;

    UPROPERTY(VisibleAnywhere)
    UStaticMeshComponent* MeshEspada;
};
