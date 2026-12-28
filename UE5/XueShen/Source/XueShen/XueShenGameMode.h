#pragma once

#include "CoreMinimal.h"
#include "GameFramework/GameModeBase.h"
#include "GameFramework/HUD.h"
#include "XueShenGameMode.generated.h"

UCLASS()
class XUESHEN_API AXueShenHUD : public AHUD
{
    GENERATED_BODY()
public:
    virtual void DrawHUD() override;
};

UCLASS()
class XUESHEN_API AXueShenGameMode : public AGameModeBase
{
    GENERATED_BODY()
public:
    AXueShenGameMode();
    virtual void StartPlay() override;
};
