#include "UF27Ball.h"
#include "Components/StaticMeshComponent.h"

AUF27Ball::AUF27Ball()
{
    PrimaryActorTick.bCanEverTick = false;
    Mesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("BallMesh"));
    RootComponent = Mesh;
    Mesh->SetSimulatePhysics(true);
    Mesh->SetEnableGravity(true);
    Mesh->SetLinearDamping(0.35f);
    Mesh->SetAngularDamping(0.5f);
}
void AUF27Ball::Kick(const FVector& Direction, float Power)
{
    if (!Mesh) return;
    Mesh->SetSimulatePhysics(true);
    Mesh->AddImpulse(Direction.GetSafeNormal() * Power, NAME_None, true);
}
void AUF27Ball::ResetBall(const FVector& Location)
{
    if (!Mesh) return;
    Mesh->SetPhysicsLinearVelocity(FVector::ZeroVector);
    Mesh->SetPhysicsAngularVelocityInDegrees(FVector::ZeroVector);
    SetActorLocation(Location);
}