#pragma once
#define WATEROTTER_H
#include "Familiar.h"
class WaterOtter : public Familiar {
public:
	WaterOtter();
	WaterOtter(string);
	void useSpecial(Familiar* e) override;
	void useAttack(Familiar* e);
	void defend();
	string getName();
private:
	string name;
	int baseDefense;
};

