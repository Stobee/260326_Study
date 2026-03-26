#include "Player.h"
#include "Engine.h"

APlayer::APlayer(int InX, int InY, char InMesh)
{
	X = InX;
	Y = InY;
	Mesh = InMesh;
}

APlayer::~APlayer()
{
}

void APlayer::BeginPlay()
{
	__super::Render();
}

void APlayer::Tick()
{
	__super::Tick();

	if (UEngine::KeyCode == 'w')
	{
		Y--;
	}
	if (UEngine::KeyCode == 's')
	{
		Y++;
	}
	
}

void APlayer::Render()
{
	__super::Render();
}

void APlayer::ApplyDamage(AActor*Other)
{
}

void APlayer::Movement(int KeyCode)
{
}
