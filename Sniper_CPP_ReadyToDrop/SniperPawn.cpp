#include "SniperPawn.h"
#include "Components/InputComponent.h"

ASniperPawn::ASniperPawn()
{
    PrimaryActorTick.bCanEverTick = true;

    PlayerCamera = CreateDefaultSubobject<UCameraComponent>(TEXT("PlayerCamera"));
    RootComponent = PlayerCamera;
    
    PlayerCamera->bUsePawnControlRotation = false; 
}

void ASniperPawn::BeginPlay()
{
    Super::BeginPlay();
}

void ASniperPawn::Tick(float DeltaTime)
{
    Super::Tick(DeltaTime);
}

void ASniperPawn::SetupPlayerInputComponent(UInputComponent* PlayerInputComponent)
{
    Super::SetupPlayerInputComponent(PlayerInputComponent);

    PlayerInputComponent->BindAxis("LookUp", this, &ASniperPawn::PitchCamera);
    PlayerInputComponent->BindAxis("Turn", this, &ASniperPawn::YawCamera);
}

void ASniperPawn::PitchCamera(float AxisValue)
{
    FRotator NewRotation = PlayerCamera->GetRelativeRotation();
    NewRotation.Pitch = FMath::Clamp(NewRotation.Pitch + AxisValue, -80.0f, 80.0f);
    PlayerCamera->SetRelativeRotation(NewRotation);
}

void ASniperPawn::YawCamera(float AxisValue)
{
    FRotator NewRotation = PlayerCamera->GetRelativeRotation();
    NewRotation.Yaw += AxisValue;
    PlayerCamera->SetRelativeRotation(NewRotation);
}
