// Copyright Epic Games, Inc. All Rights Reserved.

#pragma once 

#include "CoreMinimal.h"
#include "GameFramework/HUD.h"
#include "dasdasdHUD.generated.h"

UCLASS()
class AdasdasdHUD : public AHUD
{
	GENERATED_BODY()

public:
	AdasdasdHUD();

	/** Primary draw call for the HUD */
	virtual void DrawHUD() override;

private:
	/** Crosshair asset pointer */
	class UTexture2D* CrosshairTex;

};

