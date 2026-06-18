// BSPlayerState.cpp


#include "BSPlayerState.h"

#include "Net/UnrealNetwork.h"

ABSPlayerState::ABSPlayerState()
	: PlayerNameString(TEXT("None"))
	, CurrentGuessCount(1)
	, MaxGuessCount(3)
{
	bReplicates = true;
}

void ABSPlayerState::GetLifetimeReplicatedProps(TArray<class FLifetimeProperty>& OutLifetimeProps) const
{
	Super::GetLifetimeReplicatedProps(OutLifetimeProps);

	DOREPLIFETIME(ThisClass, PlayerNameString);
	DOREPLIFETIME(ThisClass, CurrentGuessCount);
	DOREPLIFETIME(ThisClass, MaxGuessCount); 
}

FString ABSPlayerState::GetPlayerInfoString()
{
	FString PlayerInfoString = PlayerNameString + TEXT("(") + FString::FromInt(CurrentGuessCount) + TEXT("/") + FString::FromInt(MaxGuessCount) + TEXT(")");
	return PlayerInfoString;
}
