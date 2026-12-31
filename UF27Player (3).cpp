#include "UF27Player.h"
#include "UF27Ball.h"
#include "GameFramework/CharacterMovementComponent.h"
#include "GameFramework/Controller.h"

AUF27Player::AUF27Player()
{
    PrimaryActorTick.bCanEverTick = true;
    GetCharacterMovement()->MaxWalkSpeed = MoveSpeed;
    GetCharacterMovement()->bOrientRotationToMovement = true;
    bUseControllerRotationYaw = false;
}
void AUF27Player::Tick(float DeltaSeconds)
{
    Super::Tick(DeltaSeconds);
}
void AUF27Player::SetupPlayerInputComponent(UInputComponent* Input)
{
    Super::SetupPlayerInputComponent(Input);
    Input->BindAxis("MoveForward", this, &AUF27Player::MoveForward);
    Input->BindAxis("MoveRight", this, &AUF27Player::MoveRight);
    Input->BindAction("Sprint", IE_Pressed, this, &AUF27Player::SprintStart);
    Input->BindAction("Sprint", IE_Released, this, &AUF27Player::SprintStop);
    Input->BindAction("Shoot", IE_Pressed, this, &AUF27Player::Shoot);
    Input->BindAction("Pass", IE_Pressed, this, &AUF27Player::Pass);
}
void AUF27Player::MoveForward(float V)
{
    if (Controller && FMath::Abs(V) > KINDA_SMALL_NUMBER)
        AddMovementInput(FRotationMatrix(Controller->GetControlRotation()).GetUnitAxis(EAxis::X), V);
}
void AUF27Player::MoveRight(float V)
{
    if (Controller && FMath::Abs(V) > KINDA_SMALL_NUMBER)
        AddMovementInput(FRotationMatrix(Controller->GetControlRotation()).GetUnitAxis(EAxis::Y), V);
}
void AUF27Player::SprintStart()
{
    GetCharacterMovement()->MaxWalkSpeed = MoveSpeed * 1.45f;
}
void AUF27Player::SprintStop()
{
    GetCharacterMovement()->MaxWalkSpeed = MoveSpeed;
}
bool AUF27Player::HasBallInRange() const
{
    return Ball && FVector::Dist(GetActorLocation(), Ball->GetActorLocation()) <= BallControlRange;
}
void AUF27Player::Shoot()
{
    if (!HasBallInRange()) return;
    FVector Direction = GetActorForwardVector() + FVector(0,0,0.12f);
    Ball->SetActorLocation(GetActorLocation() + GetActorForwardVector()*115.f + FVector(0,0,35.f));
    Ball->Kick(Direction, KickPower);
}
void AUF27Player::Pass()
{
    if (!HasBallInRange()) return;
    Ball->SetActorLocation(GetActorLocation() + GetActorForwardVector()*110.f + FVector(0,0,30.f));
    Ball->Kick(GetActorForwardVector() + FVector(0,0,0.03f), KickPower*0.62f);
}