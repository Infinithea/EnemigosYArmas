// AArmaArco.h
#pragma once

#include "CoreMinimal.h"
#include "Arma.h"
#include "Flecha.h"
#include "ArmaArco.generated.h"

UCLASS()
class DASDASD_API AArmaArco : public AArma
{
    GENERATED_BODY()

public:
    AArmaArco();

    virtual void Atacar() override;

    // Disparo de la flecha
    void DispararFlecha();

    // Clase de flecha que dispara
    UPROPERTY(EditAnywhere, Category = "Arma")
    TSubclassOf<AFlecha> ClaseFlecha;

    UPROPERTY(VisibleAnywhere)
    UStaticMeshComponent* MeshArco;
};
