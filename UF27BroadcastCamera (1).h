#pragma once
#include "CoreMinimal.h"
#include "Camera/CameraActor.h"
#include "UF27BroadcastCamera.generated.h"

UCLASS()
class ULTIMATEFOOTBALL27_API AUF27BroadcastCamera : public ACameraActor
{
    GENERATED_BODY()
public:
    AUF27BroadcastCamera();
    virtual void Tick(float DeltaSeconds) override;
    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="Camera") AActor* BallTarget;
    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="Camera") FVector CameraOffset = FVector(-1500,0,950);
    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="Camera") float FollowSpeed = 2.5f;
};