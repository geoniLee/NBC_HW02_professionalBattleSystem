#include<iostream>
#include "archer.h"
#include "monster.h"

using namespace std;

Archer::Archer(string nName):Player(nName) {
	job_name = "궁수";
	HP = 30;
	MP = 100;
	power = 20;
	defence = 8;
	accuracy = 16;
	speed = 10;

	cout << job_name << "으로 전직하였습니다." << endl;
}

void Archer::attack() {
	cout << "화살을 쏩니다!" << endl;
}

void Archer::attack(Monster* monster) {
	int dmg = this->power - monster->getDefence();
	dmg /= 3;
	if (dmg <= 0) dmg = 1;

	for (int i = 0; i < 3; ++i) {
		cout << monster->getName() << "에게 화살을 쏴서 " << dmg << "의 피해을 입혔다" << endl;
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