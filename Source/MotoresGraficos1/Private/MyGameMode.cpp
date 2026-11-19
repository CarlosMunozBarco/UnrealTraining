


#include "MyGameMode.h"

AMyGameMode::AMyGameMode()
{
	static ConstructorHelpers::FClassFinder<APawn>
		PlayerPawnClass(TEXT("/Game/BluePrint/BP_PlayerCharacter"));
	if (PlayerPawnClass.Class != NULL)
	{
		DefaultPawnClass = PlayerPawnClass.Class;
	}
}



