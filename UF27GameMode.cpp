#include "UF27GameMode.h"
#include "UF27Player.h"

AUF27GameMode::AUF27GameMode()
{
    PrimaryActorTick.bCanEverTick = true;
    DefaultPawnClass = AUF27Player::StaticClass();
}
void AUF27GameMode::BeginPlay()
{
    Super::BeginPlay();
    UE_LOG(LogTemp, Display, TEXT("ULTIMATE FOOTBALL 27: Accra Comets vs Kumasi Titans"));
}
void AUF27GameMode::Tick(float DeltaSeconds)
{
    Super::Tick(DeltaSeconds);
    if (MatchSeconds > 0.f) MatchSeconds = FMath::Max(0.f, MatchSeconds - DeltaSeconds);
}
void AUF27GameMode::AddGoal(bool bCometsScored)
{
    if (bCometsScored) ++CometsScore; else ++TitansScore;
    UE_LOG(LogTemp, Display, TEXT("SCORE: Accra Comets %d - %d Kumasi Titans"), CometsScore, TitansScore);
}