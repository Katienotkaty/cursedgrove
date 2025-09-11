#include "EarthWolf.h"

EarthWolf::EarthWolf() {
	name = "Wolfie";
	hp = 25;
	defense = 7;
	type = "Earth Wolf";
	special = "Mountain Topple";
	attack = "Bite";
	specialStat = 10;
	attackStat = 5;
	baseDefense = 7;
}

EarthWolf::EarthWolf(string n) {
	name = n;
	hp = 25;
	defense = 7;
	type = "Earth Wolf";
	special = "Mountain Topple";
	attack = "Bite";
	specialStat = 10;
	attackStat = 5;
	baseDefense = 7;
}
void EarthWolf::useSpecial(Familiar* e) {
	int val = rand() % 12 + 1;
	int dmg;
	if (val >= e->getDefense()) {
		dmg = rand() % specialStat + attackStat / 2;
		cout << endl << name << " used " << special << "!" << endl;
		cout << "Multiple spikes shoot from the forest floor, causing a landslide!" << endl; 
		cout << dmg << " damage was dealt." << endl << endl;
		e->setHP(e->getHP() - dmg);
	}
	else {
		cout << endl << name << "'s " << special << " was dodged!" << endl;
	}

}

void EarthWolf::useAttack(Familiar* e) {
	int val = rand() % 12 + 1;
	int dmg;
	if (val >= e->getDefense()) {
		dmg = rand() % attackStat + 1;
		cout << endl << name << " used " << attack << "!" << endl;
		cout << name << " howls and opens its maw, biting at the enemy!" << endl;
		cout << dmg << " damage was dealt." << endl << endl;
		e->setHP(e->getHP() - dmg);
	}
	else {
		cout << endl << name << "'s " << attack << " was dodged!" << endl;
	}
}
void EarthWolf::defend() {
	cout << endl << name << "'s defense was raised!" << endl;
	defense += 3;
}
string EarthWolf::getName() {
	return name;
}