#include "WaterOtter.h"

WaterOtter::WaterOtter() {
	name = "Otto";
	hp = 25;
	defense = 5;
	type = "Water Otter";
	special = "Tsunami";
	attack = "Rock Throw";
	specialStat = 10;
	attackStat = 5;
	baseDefense = 5;
}

WaterOtter::WaterOtter(string n) {
	name = n;
	hp = 25;
	defense = 5;
	type = "Water Otter";
	special = "Tsunami";
	attack = "Rock Throw";
	specialStat = 10;
	attackStat = 5;
	baseDefense = 5;
}
void WaterOtter::useSpecial(Familiar* e) {
	int val = rand() % 12 + 1;
	int dmg;
	if (val >= e->getDefense()) {
		dmg = rand() % specialStat + attackStat;
		cout << endl << name << " used " << special << "!" << endl;
		cout << "A large wave washes over the battlefield!" << endl;
		cout << dmg << " damage was dealt." << endl << endl;
		e->setHP(e->getHP() - dmg);
	}
	else {
		cout << endl << name << "'s " << special << " was dodged!" << endl;
	}

}

void WaterOtter::useAttack(Familiar* e) {
	int val = rand() % 12 + 1;
	int dmg;
	if (val >= e->getDefense()) {
		dmg = rand() % attackStat + 1;
		cout << endl << name << " used " << attack << "!" << endl;
		cout << name << " pulls out rocks and begins juggling them, tossing them up, hitting the enemy!" << endl;
		cout << dmg << " damage was dealt." << endl << endl;
		e->setHP(e->getHP() - dmg);
	}
	else {
		cout << endl << name << "'s " << attack << " was dodged!" << endl;
	}
}
void WaterOtter::defend() {
	cout << name << "'s defense was raised!" << endl;
	defense += 4;
}
string WaterOtter::getName() {
	return name;
}