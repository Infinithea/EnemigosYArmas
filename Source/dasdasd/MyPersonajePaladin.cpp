#include "MyPersonajePaladin.h"
#include "GameFramework/CharacterMovementComponent.h"
#include "Components/InputComponent.h"
#include "Components/CapsuleComponent.h"
#include "UObject/ConstructorHelpers.h"
#include "Engine/World.h"
#include "TimerManager.h"

AMyPersonajePaladin::AMyPersonajePaladin()
{
    PrimaryActorTick.bCanEverTick = true;
    AutoPossessPlayer = EAutoReceiveInput::Player0;

    // Velocidades
    VelocidadNormal = 600.f;
    VelocidadCorriendo = 1200.f;
    bIsRunning = false;
    bIsJumping = false;
    bIsAttacking = false;
    AnimCurrentPlaying = nullptr;

    // Capsule
    GetCapsuleComponent()->InitCapsuleSize(42.f, 96.f);

    // Camera Boom
    CameraBoom = CreateDefaultSubobject<USpringArmComponent>(TEXT("CameraBoom"));
    CameraBoom->SetupAttachment(RootComponent);
    CameraBoom->TargetArmLength = 400.f;
    CameraBoom->bUsePawnControlRotation = true;
    CameraBoom->SetRelativeLocation(FVector(0.f, 50.f, 70.f));

    // Cámara
    FollowCamera = CreateDefaultSubobject<UCameraComponent>(TEXT("FollowCamera"));
    FollowCamera->SetupAttachment(CameraBoom, USpringArmComponent::SocketName);
    FollowCamera->bUsePawnControlRotation = false;

    // CharacterMovement
    GetCharacterMovement()->bOrientRotationToMovement = true;
    GetCharacterMovement()->RotationRate = FRotator(0.f, 540.f, 0.f);
    GetCharacterMovement()->JumpZVelocity = 600.f;
    GetCharacterMovement()->AirControl = 0.2f;

    // Skeletal Mesh
    static ConstructorHelpers::FObjectFinder<USkeletalMesh> MeshAsset(TEXT("SkeletalMesh'/Game/Paladin/MeshPaladin/paladin_j_nordstrom__1_.paladin_j_nordstrom__1_'"));
    if (MeshAsset.Succeeded())
    {
        GetMesh()->SetSkeletalMesh(MeshAsset.Object);
        GetMesh()->SetRelativeLocation(FVector(0.f, 0.f, -90.f));
        GetMesh()->SetRelativeRotation(FRotator(0.f, -90.f, 0.f));
    }

    // Animaciones
    static ConstructorHelpers::FObjectFinder<UAnimSequence> IdleAnim(TEXT("AnimSequence'/Game/Paladin/Animation/Great_Sword_Idle.Great_Sword_Idle'"));
    if (IdleAnim.Succeeded()) AnimIdle = IdleAnim.Object;

    static ConstructorHelpers::FObjectFinder<UAnimSequence> WalkAnim(TEXT("AnimSequence'/Game/Paladin/Animation/Sword_And_Shield_Walk.Sword_And_Shield_Walk'"));
    if (WalkAnim.Succeeded()) AnimWalk = WalkAnim.Object;

    static ConstructorHelpers::FObjectFinder<UAnimSequence> RunAnim(TEXT("AnimSequence'/Game/Paladin/Animation/Sword_And_Shield_Run.Sword_And_Shield_Run'"));
    if (RunAnim.Succeeded()) AnimRun = RunAnim.Object;

    static ConstructorHelpers::FObjectFinder<UAnimSequence> JumpAnim(TEXT("AnimSequence'/Game/Paladin/Animation/Sword_And_Shield_Jump__1_.Sword_And_Shield_Jump__1_'"));
    if (JumpAnim.Succeeded()) AnimJump = JumpAnim.Object;

    static ConstructorHelpers::FObjectFinder<UAnimSequence> AttackAnim(TEXT("AnimSequence'/Game/Paladin/Animation/Sword_And_Shield_Attack.Sword_And_Shield_Attack'"));
    if (AttackAnim.Succeeded()) AnimAttack = AttackAnim.Object;
}

void AMyPersonajePaladin::BeginPlay()
{
    Super::BeginPlay();

    FActorSpawnParameters SpawnParams;
    SpawnParams.Owner = this;

    // ESPADA
    if (ClaseEspada)
    {
        AArma* Espada = GetWorld()->SpawnActor<AArma>(ClaseEspada, SpawnParams);
        if (Espada)
        {
            Espada->AttachToComponent(GetMesh(), FAttachmentTransformRules::SnapToTargetNotIncludingScale, SocketMano);
            Espada->SetVisible(false);
            ArmasEquipadas.Add(Espada);
        }
    }

    // HACHA
    if (ClaseHacha)
    {
        AArma* Hacha = GetWorld()->SpawnActor<AArma>(ClaseHacha, SpawnParams);
        if (Hacha)
        {
            Hacha->AttachToComponent(GetMesh(), FAttachmentTransformRules::SnapToTargetNotIncludingScale, SocketMano);
            Hacha->SetVisible(false);
            ArmasEquipadas.Add(Hacha);
        }
    }

    // ARCO
    if (ClaseArco)
    {
        AArma* Arco = GetWorld()->SpawnActor<AArma>(ClaseArco, SpawnParams);
        if (Arco)
        {
            Arco->AttachToComponent(GetMesh(), FAttachmentTransformRules::SnapToTargetNotIncludingScale, SocketMano);
            Arco->SetVisible(false);
            ArmasEquipadas.Add(Arco);
        }
    }

    UE_LOG(LogTemp, Warning, TEXT("?? ArmasEquipadas.Num() = %d"), ArmasEquipadas.Num());

    // Equipar la primera arma (espada)
    if (ArmasEquipadas.Num() > 0)
    {
        CambiarArma(0);
    }
    if (GetMesh()->DoesSocketExist(SocketMano))
    {
        UE_LOG(LogTemp, Warning, TEXT("? Socket %s encontrado en el esqueleto"), *SocketMano.ToString());
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("? No existe el socket %s en el esqueleto"), *SocketMano.ToString());
    }

    for (int32 i = 0; i < ArmasEquipadas.Num(); i++)
    {
        if (ArmasEquipadas[i])
        {
            UE_LOG(LogTemp, Warning, TEXT("Arma %d = %s"), i, *ArmasEquipadas[i]->GetName());
        }
    }
}


void AMyPersonajePaladin::Tick(float DeltaTime)
{
    Super::Tick(DeltaTime);
    ActualizarAnimacion();
}

void AMyPersonajePaladin::SetupPlayerInputComponent(UInputComponent* PlayerInputComponent)
{
    Super::SetupPlayerInputComponent(PlayerInputComponent);

    PlayerInputComponent->BindAxis("MoveForward", this, &AMyPersonajePaladin::MoveForward);
    PlayerInputComponent->BindAxis("MoveRight", this, &AMyPersonajePaladin::MoveRight);

    PlayerInputComponent->BindAction("Run", IE_Pressed, this, &AMyPersonajePaladin::EmpezarACorrer);
    PlayerInputComponent->BindAction("Run", IE_Released, this, &AMyPersonajePaladin::PararDeCorrer);

    PlayerInputComponent->BindAction("Jump", IE_Pressed, this, &AMyPersonajePaladin::Saltar);
    PlayerInputComponent->BindAction("Attack", IE_Pressed, this, &AMyPersonajePaladin::Atacar);

    // Equipar armas con 1 2 3
    PlayerInputComponent->BindAction("EquiparEspada", IE_Pressed, this, &AMyPersonajePaladin::EquiparArma1);
    PlayerInputComponent->BindAction("EquiparHacha", IE_Pressed, this, &AMyPersonajePaladin::EquiparArma2);
    PlayerInputComponent->BindAction("EquiparArco", IE_Pressed, this, &AMyPersonajePaladin::EquiparArma3);

    PlayerInputComponent->BindAxis("Turn", this, &APawn::AddControllerYawInput);
    PlayerInputComponent->BindAxis("LookUp", this, &APawn::AddControllerPitchInput);
}

// --- Movimiento ---
void AMyPersonajePaladin::MoveForward(float Valor)
{
    if (Controller && Valor != 0.f)
    {
        FRotator Rot = Controller->GetControlRotation();
        FRotator YawRot(0, Rot.Yaw, 0);
        FVector Dir = FRotationMatrix(YawRot).GetUnitAxis(EAxis::X);
        AddMovementInput(Dir, Valor);
    }
}

void AMyPersonajePaladin::MoveRight(float Valor)
{
    if (Controller && Valor != 0.f)
    {
        FRotator Rot = Controller->GetControlRotation();
        FRotator YawRot(0, Rot.Yaw, 0);
        FVector Dir = FRotationMatrix(YawRot).GetUnitAxis(EAxis::Y);
        AddMovementInput(Dir, Valor);
    }
}

void AMyPersonajePaladin::EmpezarACorrer()
{
    bIsRunning = true;
    GetCharacterMovement()->MaxWalkSpeed = VelocidadCorriendo;
}

void AMyPersonajePaladin::PararDeCorrer()
{
    bIsRunning = false;
    GetCharacterMovement()->MaxWalkSpeed = VelocidadNormal;
}

void AMyPersonajePaladin::Saltar()
{
    if (!bIsJumping)
    {
        bIsJumping = true;
        LaunchCharacter(FVector(0, 0, 600.f), false, true);

        if (AnimJump)
            GetMesh()->PlayAnimation(AnimJump, false);

        float Duracion = AnimJump ? AnimJump->GetPlayLength() : 0.6f;
        GetWorldTimerManager().SetTimer(TimerHandle_Jump, this, &AMyPersonajePaladin::FinalizarSalto, Duracion, false);
    }
}

void AMyPersonajePaladin::Landed(const FHitResult& Hit)
{
    Super::Landed(Hit);
    bIsJumping = false;
    AnimCurrentPlaying = nullptr;
}

// --- Ataque ---
void AMyPersonajePaladin::Atacar()
{
    if (!bIsAttacking)
    {
        bIsAttacking = true;
        AnimCurrentPlaying = nullptr;

        if (AnimAttack)
            GetMesh()->PlayAnimation(AnimAttack, false);

        float Duracion = AnimAttack ? AnimAttack->GetPlayLength() : 0.8f;
        GetWorldTimerManager().SetTimer(TimerHandle_Attack, this, &AMyPersonajePaladin::FinalizarAtaque, Duracion, false);
    }
}

void AMyPersonajePaladin::FinalizarAtaque()
{
    bIsAttacking = false;
    AnimCurrentPlaying = nullptr;
}

void AMyPersonajePaladin::FinalizarSalto()
{
    bIsJumping = false;
    AnimCurrentPlaying = nullptr;
}

// --- Animaciones ---
void AMyPersonajePaladin::ActualizarAnimacion()
{
    UAnimSequence* Deseada = nullptr;
    float Vel = GetVelocity().Size();

    if (bIsJumping && AnimJump)
        Deseada = AnimJump;
    else if (bIsAttacking && AnimAttack)
        Deseada = AnimAttack;
    else if (Vel > 5.f)
        Deseada = bIsRunning ? AnimRun : AnimWalk;
    else
        Deseada = AnimIdle;

    if (Deseada && Deseada != AnimCurrentPlaying)
    {
        bool bLoop = (Deseada != AnimJump && Deseada != AnimAttack);
        GetMesh()->PlayAnimation(Deseada, bLoop);
        AnimCurrentPlaying = Deseada;
    }
}

void AMyPersonajePaladin::CambiarArma(int32 Index)
{
    UE_LOG(LogTemp, Warning, TEXT("CambiarArma llamado con Index=%d, ArmasEquipadas.Num=%d"), Index, ArmasEquipadas.Num());

    if (!ArmasEquipadas.IsValidIndex(Index))
    {
        UE_LOG(LogTemp, Error, TEXT("? Índice inválido: %d"), Index);
        return;
    }

    for (AArma* Arma : ArmasEquipadas)
        if (Arma) Arma->SetVisible(false);

    ArmaActual = ArmasEquipadas[Index];
    if (ArmaActual)
    {
        ArmaActual->SetVisible(true);
        UE_LOG(LogTemp, Warning, TEXT("? Arma cambiada a %s"), *ArmaActual->GetName());

        if (GEngine)
            GEngine->AddOnScreenDebugMessage(-1, 2.f, FColor::Green, FString::Printf(TEXT("Equipado: %s"), *ArmaActual->GetName()));
    }
}


void AMyPersonajePaladin::EquiparArma(AArma* NuevaArma)
{
    if (!NuevaArma) return;

    for (auto* Arma : ArmasEquipadas)
        if (Arma) Arma->SetVisible(false);

    ArmaActual = NuevaArma;
    if (ArmaActual) ArmaActual->SetVisible(true);
}

void AMyPersonajePaladin::EquiparArma1()
{
    UE_LOG(LogTemp, Warning, TEXT("Intentando equipar espada"));
    CambiarArma(0);
}
void AMyPersonajePaladin::EquiparArma2() {
    UE_LOG(LogTemp, Warning, TEXT("Intentando equipar hacha"));
    CambiarArma(1);
}
void AMyPersonajePaladin::EquiparArma3() {
    UE_LOG(LogTemp, Warning, TEXT("Intentando equipar arco"));
    CambiarArma(2);
}
