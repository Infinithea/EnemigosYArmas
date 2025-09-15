// AArmaEspada.cpp
#include "ArmaEspada.h"
#include "UObject/ConstructorHelpers.h"
#include "Engine/Engine.h"

AArmaEspada::AArmaEspada()
{
    // Crear mesh específico y asignarlo como RootComponent (y al MeshComponent base)
    MeshEspada = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("MeshEspada"));
    RootComponent = MeshEspada;

    // Enlazar la referencia base para que SetVisible funcione
    MeshComponent = MeshEspada;

    // Cargar static mesh (ajusta la ruta si tu asset está en otra carpeta)
    static ConstructorHelpers::FObjectFinder<UStaticMesh> MeshEspadaAsset(TEXT("StaticMesh'/Game/Armas/Espada/MeshEESpada/Fantasy_gradient_sword.Fantasy_gradient_sword'"));
    if (MeshEspadaAsset.Succeeded())
    {
        MeshEspada->SetStaticMesh(MeshEspadaAsset.Object);
    }
}

void AArmaEspada::Atacar()
{
    if (GEngine)
        GEngine->AddOnScreenDebugMessage(-1, 2.f, FColor::Blue, FString::Printf(TEXT("Espada ataca con daño %f"), damage));
}
