#include<iostream>
#include "warrior.h"
#include "monster.h"

using namespace std;

Warrior::Warrior(string nName): Player(nName) {
	this->job_name = "전사";
	this->HP = 80;
	this->MP = 100;
	this->power = 28;
	this->defence = 16;
	this->accuracy = 6;
	this->speed = 6;

	cout << this->job_name << "(으)로 전직하였습니다." << endl;
}

void Warrior::attack() {
	cout << "검을 휘두릅니다!" << endl;
}

void Warrior::attack(Monster* monster) {
	int dmg = this->power - monster->getDefence();
	if (dmg <= 0) dmg = 1;
	monster->setHP(monster->getHP() - dmg);

	cout << monster->getName() <<"에게 검을 휘둘러 " << dmg << "의 피해을 입혔다" << endl;

	if (monster->getHP() > 0) {
		cout << monster->getName() << "의 남은 HP: " << monster->getHP() << endl;
		cout << monster->getName() << "의 공격!" << endl;
		monster->attack(this);
	}
	else {
		cout << "축하합니다! " << monster->getName() << "을 처치하였습니다." << endl;
	}
}