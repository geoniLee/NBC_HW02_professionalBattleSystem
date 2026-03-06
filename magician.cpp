#include<iostream>
#include "magician.h"
#include "monster.h"

using namespace std;

Magician::Magician(string nName) : Player(nName) {
	job_name = "마법사";
	HP = 30;
	MP = 160;
	power = 32;
	defence = 6;
	accuracy = 10;
	speed = 8;

	cout << job_name << "으로 전직하였습니다." << endl;
}

void Magician :: attack() {
	cout << "마법 화살을 쏩니다!" << endl;
}

void Magician::attack(Monster* monster) {
	int dmg = this->power - monster->getDefence();
	if (dmg <= 0) dmg = 1;
	monster->setHP(monster->getHP() - dmg);

	cout << monster->getName() << "에게 마법 화살을 쏴서 " << dmg << "의 피해을 입혔다" << endl;

	if (monster->getHP() > 0) {
		cout << monster->getName() << "의 남은 HP: " << monster->getHP() << endl;
		cout << monster->getName() << "의 공격!" << endl;
		monster->attack(this);
	}
	else {
		cout << "축하합니다! " << monster->getName() << "을 처치하였습니다." << endl;
	}
}