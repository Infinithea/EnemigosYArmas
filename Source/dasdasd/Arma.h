// AArma.h
#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Arma.generated.h"

UCLASS()
class DASDASD_API AArma : public AActor
{
    GENERATED_BODY()

public:
    AArma();

    // Mesh gestionado por la clase base
    UPROPERTY(VisibleAnywhere, BlueprintReadOnly)
    UStaticMeshComponent* MeshComponent;

    // Daño del arma
    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Arma")
    float damage;

    // Método para atacar (override en subclases)
    virtual void Atacar();

    // Controla visibilidad y colisión del mesh
    virtual void SetVisible(bool bVisible);
};
