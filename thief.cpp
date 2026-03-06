#include<iostream>
#include "thief.h"
#include "monster.h"

using namespace std;

Thief::Thief(string nName) : Player(nName) {
	job_name = "도적";
	HP = 20;
	MP = 80;
	power = 16;
	defence = 6;
	accuracy = 12;
	speed = 16;

	cout << job_name << "으로 전직하였습니다." << endl;
}

void Thief::attack() {
	cout << "단검을 휘두릅니다!" << endl;
}

void Thief::attack(Monster* monster) {
	int dmg = this->power - monster->getDefence();
	dmg /= 5;
	if (dmg <= 0) dmg = 1;
	for (int i = 0; i < 5; ++i) {
		cout << monster->getName() << "에게 단검을 휘둘러 " << dmg << "의 피해을 입혔다" << endl;
		monster->setHP(monster->getHP() - dmg);
	}

	if (monster->getHP() > 0) {
		cout << monster->getName() << "의 남은 HP: " << monster->getHP() << endl;
		cout << monster->getName() << "의 공격!" << endl;
		monster->attack(this);
	}
	else {
		cout << "축하합니다! " << monster->getName() << "을 처치하였습니다." << endl;
	}
}