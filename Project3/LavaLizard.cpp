#include "LavaLizard.h"

LavaLizard::LavaLizard() {
	name = "Lizzy";
	hp = 25;
	defense = 2;
	type = "Lava Lizard";
	special = "Volcanic Meltdown";
	attack = "Tail Slap";
	specialStat = 16;
	attackStat = 8;
	baseDefense = 2;
}

LavaLizard::LavaLizard(string n) {
	name = n;
	hp = 25;
	defense = 2;
	type = "Lava Lizard";
	special = "Volcanic Meltdown";
	attack = "Tail Slap";
	specialStat = 16;
	attackStat = 8;
	baseDefense = 2;
}
void LavaLizard::useSpecial(Familiar* e) {
	int val = rand() % 12 + 1;
	int dmg;
	if (val >= e->getDefense()) {
		dmg = rand() % specialStat + attackStat/2;
		cout << endl << name << " used " << special << "!" << endl;
		cout << "A small volcano bursts from the ground and spouts hot lava onto the battlefield!" << endl;
		cout << dmg << " damage was dealt." << endl << endl;
		e->setHP(e->getHP() - dmg);
	}
	else {
		cout << endl << name << "'s " << special << " was dodged!" << endl;
	}

}

void LavaLizard::useAttack(Familiar* e) {
	int val = rand() % 12 + 1;
	int dmg;
	if (val >= e->getDefense()) {
		dmg = rand() % attackStat + 1;
		cout << endl << name << " used " << attack << "!" << endl;
		cout << name << " whips their tail at the enemy's legs!" << endl;
		cout << dmg << " damage was dealt." << endl << endl;
		e->setHP(e->getHP() - dmg);
	}
	else {
		cout << endl << name << "'s " << attack << " was dodged!" << endl;
	}
}
void LavaLizard::defend() {
	cout << endl << name << "'s defense was raised!" << endl;
	defense += 5;
}
string LavaLizard::getName() {
	return name;
}