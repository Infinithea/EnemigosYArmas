#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Character.h"
#include "TimerManager.h"
#include "Arma.h"
#include "Camera/CameraComponent.h"
#include "GameFramework/SpringArmComponent.h"
#include "Animation/AnimSequence.h"

#include "MyPersonajePaladin.generated.h"

UCLASS()
class DASDASD_API AMyPersonajePaladin : public ACharacter
{
    GENERATED_BODY()

public:
    AMyPersonajePaladin();

protected:
    virtual void BeginPlay() override;
    virtual void Landed(const FHitResult& Hit) override;

public:
    virtual void Tick(float DeltaTime) override;
    virtual void SetupPlayerInputComponent(UInputComponent* PlayerInputComponent) override;

    // --- Movimiento ---
    void MoveForward(float Valor);
    void MoveRight(float Valor);
    void EmpezarACorrer();
    void PararDeCorrer();
    void Saltar();

    
    // --- Animaciones ---
    void Atacar();
    void FinalizarAtaque();
    void FinalizarSalto();
    void ActualizarAnimacion();

    // --- Armas ---
    void CambiarArma(int32 Index);
    void EquiparArma(AArma* NuevaArma);
    void EquiparArma1();
    void EquiparArma2();
    void EquiparArma3();

    UPROPERTY(EditAnywhere, Category = "Armas")
    TSubclassOf<AArma> ClaseEspada;

    UPROPERTY(EditAnywhere, Category = "Armas")
    TSubclassOf<AArma> ClaseHacha;

    UPROPERTY(EditAnywhere, Category = "Armas")
    TSubclassOf<AArma> ClaseArco;

    UPROPERTY(VisibleAnywhere, Category = "Armas")
    AArma* ArmaActual;

    UPROPERTY()
    TArray<AArma*> ArmasEquipadas;

    UPROPERTY(EditAnywhere, Category = "Armas")
    FName SocketMano = TEXT("RightHandSocket");

    // --- Componentes ---
    UPROPERTY(VisibleAnywhere)
    USpringArmComponent* CameraBoom;

    UPROPERTY(VisibleAnywhere)
    UCameraComponent* FollowCamera;

    // --- Animaciones ---
    UAnimSequence* AnimIdle;
    UAnimSequence* AnimWalk;
    UAnimSequence* AnimRun;
    UAnimSequence* AnimJump;
    UAnimSequence* AnimAttack;

    // --- Estado ---
    bool bIsRunning;
    bool bIsJumping;
    bool bIsAttacking;

    float VelocidadNormal;
    float VelocidadCorriendo;

private:
    UAnimSequence* AnimCurrentPlaying;

    FTimerHandle TimerHandle_Attack;
    FTimerHandle TimerHandle_Jump;
};
