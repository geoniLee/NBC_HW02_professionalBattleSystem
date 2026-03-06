#include<iostream>
#include "player.h"
#include "monster.h"

void Player::printPlayerStatus() {
	cout << "------------------------------------" << endl;
	cout << "* 현재 능력치" << endl;
	cout << "닉네임: " << nickname << endl;
	cout << "직업: " << job_name << endl;
	cout << "Lv. " << level << endl;
	cout << "HP: " << HP << endl;
	cout << "MP: " << MP << endl;
	cout << "공격력: " << power << endl;
	cout << "방어력: " << defence << endl;
	cout << "정확도: " << accuracy << endl;
	cout << "속도: " << speed << endl;
	cout << "------------------------------------" << endl;
}

Player::Player(string nName) {
	nickname = nName;
	level = 1;
}

#pragma region Player getter 함수 구현

int Player::getAccuracy() {
	return accuracy;
}

int Player::getDefence() {
	return defence;
}

int Player::getHP() {
	return HP;
}

string Player::getJobName() {
	return job_name;
}

string Player::getNickName() {
	return nickname;
}

int Player::getLevel() {
	return level;
}

int Player::getMp() {
	return MP;
}

int Player::getPower() {
	return power;
}

int Player::getSpeed() {
	return speed;
}
#pragma endregion

#pragma region Player setter 함수 구현

void Player::setAccuracy(int acc) {
	accuracy = acc;
}

void Player::setDefence(int def) {
	defence = def;
}

void Player::setHP(int hp) {
	HP = hp;
}

void Player::setMP(int mp) {
	MP = mp;
}

void Player::setNickName(string nName) {
	nickname = nName;
}

void Player::setPower(int pow) {
	power = pow;
}

void Player::setSpeed(int spd) {
	speed = spd;
}
#pragma endregion