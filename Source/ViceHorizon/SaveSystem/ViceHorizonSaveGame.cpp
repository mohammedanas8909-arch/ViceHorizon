#include "SaveSystem/ViceHorizonSaveGame.h"
#include "Kismet/GameplayStatics.h"

const FString UViceHorizonSaveGame::DefaultSlot = TEXT("ViceHorizon_Autosave");

bool UViceHorizonSaveGame::SaveToSlot(const FString& SlotName, int32 UserIndex)
{
	return UGameplayStatics::SaveGameToSlot(this, SlotName, UserIndex);
}

UViceHorizonSaveGame* UViceHorizonSaveGame::LoadFromSlot(const FString& SlotName, int32 UserIndex)
{
	if (!UGameplayStatics::DoesSaveGameExist(SlotName, UserIndex))
	{
		return nullptr;
	}
	return Cast<UViceHorizonSaveGame>(UGameplayStatics::LoadGameFromSlot(SlotName, UserIndex));
}
