// Flecha.h
#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Flecha.generated.h"

UCLASS()
class DASDASD_API AFlecha : public AActor
{
    GENERATED_BODY()

public:
    AFlecha();

    UPROPERTY(VisibleAnywhere)
    UStaticMeshComponent* MeshFlecha;

    UPROPERTY(EditAnywhere)
    float Velocidad;

protected:
    virtual void BeginPlay() override;

public:
    virtual void Tick(float DeltaTime) override;
};
