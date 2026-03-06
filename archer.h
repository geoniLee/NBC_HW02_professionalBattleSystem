#pragma once
#include "player.h"
#include "monster.h"

class Archer :public Player {
public:
	Archer(string nName);
	void attack() override;
	void attack(Monster* monster) override;
};
