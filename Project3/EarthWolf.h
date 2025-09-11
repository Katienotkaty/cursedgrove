#pragma once
#define EARTHWOLF_H
#include "Familiar.h"
class EarthWolf : public Familiar {
public:
	EarthWolf();
	EarthWolf(string);
	void useSpecial(Familiar* e) override;
	void useAttack(Familiar* e);
	void defend();
	string getName();
private:
	string name;
	int baseDefense;
};

