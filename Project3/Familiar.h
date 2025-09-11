#pragma once
#define FAMILIAR_H

#include <iostream>
#include <stdlib.h>
using namespace std;

class Familiar {
public:
	Familiar();
	void setHP(int);
	virtual void useAttack(Familiar*) = 0;
	virtual void defend() = 0;
	int getHP();
	string getSpecial();
	string getAttack();
	int getAttackStat();
	int getDefense();
	int getSpecialStat();
	void setDefense(int);
	virtual void useSpecial(Familiar*) = 0;



protected:
	int hp;
	int defense;
	int attackStat;
	int specialStat;
	string type;
	string special;
	string attack;
};
