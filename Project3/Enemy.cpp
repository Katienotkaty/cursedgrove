#include "Enemy.h"

Enemy::Enemy() {
	hp = 0;
	attackStat = 0;
	defense = 0;
	type = "Unknown";
	attack = "Unknown";
}
Enemy::Enemy(int h, int as, int d, string t, string a) {
	hp = h;
	attackStat = as;
	defense = d;
	type = t;
	attack = a;
}
string Enemy::getType() {
	return type;
}
void Enemy::defend() {
	cout << endl << "The " << type << "'s defense was raised!" << endl << endl;
	defense += defense / 2;
}
void Enemy::useAttack(Familiar* f) {
	int val = rand() % 12 + 1;
	int dmg;
	if (val >= f->getDefense()) {
		dmg = rand() % attackStat + 1;
		cout << endl << type << " used " << attack << "!" << endl;
		cout << dmg << " damage was dealt." << endl << endl;
		f->setHP(f->getHP() - dmg);
	}
	else {
		cout << type << "'s " << attack << " was dodged!" << endl << endl;
	}
}
void Enemy::useSpecial(Familiar* f) {
	int val = rand() % 12 + 1;
	int dmg;
	if (val >= f->getDefense()) {
		dmg = rand() % specialStat + attackStat / 2;
		cout << type << " used " << special << "!" << endl;
		cout << "A large wave washes over the battlefield!" << endl;
		cout << dmg << " damage was dealt." << endl << endl;
		f->setHP(f->getHP() - dmg);
	}
	else {
		cout << type << "'s " << special << " was dodged!" << endl;
	}
}