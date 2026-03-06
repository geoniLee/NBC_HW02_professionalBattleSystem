#pragma once
#include"player.h"
#include "monster.h"

class Magician : public Player {
public:
	Magician(string nName);
	void attack() override;
	void attack(Monster* monster) override;
};