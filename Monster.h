#pragma once
#include "Player.h"
class AMonster : public APlayer
{public:
	AMonster(int InX = 0, int InY = 0, char InMesh = 'M');
	virtual ~AMonster();
};

