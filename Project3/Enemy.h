#pragma once
#define ENEMY_H
#include <iostream>
#include <stdlib.h>
#include "Familiar.h"

using namespace std;

class Enemy : public Familiar{
public:
	Enemy();
	Enemy(int, int, int, string, string);
	string getType();
	void defend();
	void useAttack(Familiar*);
	void useSpecial(Familiar*) override;

private:
	string type;
};

