#pragma once
#include "player.h"
#include "monster.h"

class Thief : public Player {
public:
	Thief(string nName);
	void attack() override;
	void attack(Monster* monster) override;
};