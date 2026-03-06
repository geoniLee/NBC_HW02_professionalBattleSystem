#include<iostream>
#include"player.h"
#include"monster.h"


Monster::Monster(string mName) {
	this->name = mName;
	this->HP = 10;
	this->power = 30;
	this->defence = 10;
	this->speed = 10;
}

void Monster::attack(Player* player) {
	int dmg = this->power - player->getDefence();
	if (dmg <= 0) dmg = 1;
	player->setHP(player->getHP() - dmg);
	cout << "몬스터 " << this->name << "의 공격!\n";
	cout << player->getNickName() << "는 " << dmg << "의 피해를 입었다." << endl;

	if (player->getHP() > 0) {
		cout << player->getNickName() << "님의 남은 체력: " << player->getHP() << endl;
	}
	else {
		cout << player->getNickName() << "님은 사망하셨습니다." << endl;
		player->setHP(0);
	}
}

#pragma region Monster getter 함수 구현

string Monster::getName() {
	return name;
}

int Monster::getHP() {
	return HP;
}

int Monster::getPower() {
	return power;
}

int Monster::getDefence() {
	return defence;
}

int Monster::getSpeed() {
	return speed;
}

#pragma endregion

#pragma region Monster setter 함수 구현

void Monster::setName(string mName) {
	name = mName;
}

void Monster::setHP(int mHP) {
	HP = mHP;
}

void Monster::setPower(int mPower) {
	power = mPower;
}

void Monster::setDefence(int mDefence) {
	defence = mDefence;
}

void Monster::setSpeed(int mSpeed) {
	speed = mSpeed;
}
#pragma endregion