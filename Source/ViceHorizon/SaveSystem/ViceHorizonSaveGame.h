#pragma once

#include "CoreMinimal.h"
#include "GameFramework/SaveGame.h"
#include "ViceHorizonSaveGame.generated.h"

/** Offline local save data. Stored under Saved/SaveGames; no network access. */
UCLASS()
class VICEHORIZON_API UViceHorizonSaveGame : public USaveGame
{
	GENERATED_BODY()

public:
	UPROPERTY(BlueprintReadWrite, VisibleAnywhere) FVector PlayerLocation = FVector::ZeroVector;
	UPROPERTY(BlueprintReadWrite, VisibleAnywhere) float PlayerHealth = 100.f;
	UPROPERTY(BlueprintReadWrite, VisibleAnywhere) int32 Money = 0;
	UPROPERTY(BlueprintReadWrite, VisibleAnywhere) TArray<FName> OwnedVehicles;
	UPROPERTY(BlueprintReadWrite, VisibleAnywhere) TArray<FName> Weapons;
	UPROPERTY(BlueprintReadWrite, VisibleAnywhere) TArray<FName> CompletedMissions;
	UPROPERTY(BlueprintReadWrite, VisibleAnywhere) FName CurrentMission = NAME_None;

	/** Writes this object to the given slot. Returns true on success. */
	UFUNCTION(BlueprintCallable, Category = "Save")
	bool SaveToSlot(const FString& SlotName, int32 UserIndex = 0);

	/** Loads a save from a slot, or returns nullptr if none exists. */
	UFUNCTION(BlueprintCallable, Category = "Save")
	static UViceHorizonSaveGame* LoadFromSlot(const FString& SlotName, int32 UserIndex = 0);

	static const FString DefaultSlot;
};
