#pragma once
#define LAVALIZARD_H

#include "Familiar.h"

class LavaLizard : public Familiar {
public: 
	LavaLizard();
	LavaLizard(string);
	void useSpecial(Familiar* e) override;
	void useAttack(Familiar* e);
	void defend();
	string getName();
private:
	string name;
	int baseDefense;
};