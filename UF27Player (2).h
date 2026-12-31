#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Character.h"
#include "UF27Player.generated.h"

UCLASS()
class ULTIMATEFOOTBALL27_API AUF27Player : public ACharacter
{
    GENERATED_BODY()
public:
    AUF27Player();
    virtual void SetupPlayerInputComponent(UInputComponent* PlayerInputComponent) override;
    virtual void Tick(float DeltaSeconds) override;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="Football") class AUF27Ball* Ball;
    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="Football") float MoveSpeed = 600.f;
    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="Football") float KickPower = 1500.f;
    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="Football") float BallControlRange = 180.f;

protected:
    void MoveForward(float Value);
    void MoveRight(float Value);
    void SprintStart();
    void SprintStop();
    void Shoot();
    void Pass();
    bool HasBallInRange() const;
    float NormalSpeed = 600.f;
};