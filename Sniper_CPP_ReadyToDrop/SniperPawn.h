#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Pawn.h"
#include "Camera/CameraComponent.h"
#include "SniperPawn.generated.h"

UCLASS()
class SNIPER_API ASniperPawn : public APawn
{
    GENERATED_BODY()

public:
    ASniperPawn();

protected:
    virtual void BeginPlay() override;

public:    
    virtual void Tick(float DeltaTime) override;
    virtual void SetupPlayerInputComponent(class UInputComponent* PlayerInputComponent) override;

    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Camera")
    UCameraComponent* PlayerCamera;

    void PitchCamera(float AxisValue);
    void YawCamera(float AxisValue);
};
