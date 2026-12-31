#include "UF27BroadcastCamera.h"
#include "Camera/CameraComponent.h"

AUF27BroadcastCamera::AUF27BroadcastCamera()
{
    PrimaryActorTick.bCanEverTick = true;
}
void AUF27BroadcastCamera::Tick(float DeltaSeconds)
{
    Super::Tick(DeltaSeconds);
    if (!BallTarget) return;
    const FVector Desired = BallTarget->GetActorLocation() + CameraOffset;
    SetActorLocation(FMath::VInterpTo(GetActorLocation(), Desired, DeltaSeconds, FollowSpeed));
    SetActorRotation((BallTarget->GetActorLocation() - GetActorLocation()).Rotation());
}