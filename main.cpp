#include<iostream>
#include "player.h"
#include "monster.h"
#include "warrior.h"
#include "magician.h"
#include "thief.h"
#include "archer.h"

using namespace std;

int main() {
	string jobs[] = {"전사", "마법사", "도적", "궁수"};
	int j_Choice;
	string nickName;

	Player* player = nullptr;

	cout << "* 닉네임을 입력해주세요: ";
	cin >> nickName;

	cout << "<전직 시스템>" << endl;
	cout << nickName << "님, 환영합니다." << endl;
	cout << "* 원하시는 직업을 선택해주세요" << endl;

	for (int i = 0; i < jobs->size(); ++i) {
		cout << i + 1 << ". " << jobs[i] << endl;
	}

	cout << "선택: ";
	cin >> j_Choice;

	switch (j_Choice)
	{
	case 1:
		player = new Warrior(nickName);
		break;
	case 2:
		player = new Magician(nickName);
		break;
	case 3:
		player = new Thief(nickName);
		break;
	case 4:
		player = new Archer(nickName);
		break;
	default:
		cout << "유효하지 않은 값입니다.";
		return 0;
	}

	Monster* monster = new Monster("Goblin");

	player->attack(monster);
	player->printPlayerStatus();

	if(player!=nullptr) delete player;
	delete monster;

	return 0;
}