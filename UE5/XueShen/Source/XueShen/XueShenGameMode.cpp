#include "XueShenGameMode.h"
#include "Engine/Canvas.h"
#include "Engine/Engine.h"

AXueShenGameMode::AXueShenGameMode()
{
    HUDClass = AXueShenHUD::StaticClass();
}

void AXueShenGameMode::StartPlay()
{
    Super::StartPlay();
    UE_LOG(LogTemp, Display, TEXT("XueShen: native game mode started"));
}

void AXueShenHUD::DrawHUD()
{
    Super::DrawHUD();
    if (!Canvas || !GEngine) return;
    const float W = Canvas->ClipX;
    const float H = Canvas->ClipY;
    const float S = FMath::Min(W / 1280.f, H / 720.f);
    DrawRect(FLinearColor(0.008f, 0.017f, 0.025f), 0, 0, W, H);
    const float X = W * 0.12f;
    const float Y = H * 0.42f;
    const FLinearColor Gold(0.95f, 0.64f, 0.24f);
    DrawRect(Gold, X, Y - 24*S, 58*S, 3*S);
    DrawText(TEXT("XUE SHEN"), FLinearColor::White, X, Y, GEngine->GetLargeFont(), 2.5f*S);
    DrawText(TEXT("UE5  /  NATIVE C++  /  READY"), Gold, X, Y + 100*S, GEngine->GetMediumFont(), 1.2f*S);
}
