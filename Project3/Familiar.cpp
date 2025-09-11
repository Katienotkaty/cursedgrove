#include "Familiar.h"

Familiar::Familiar() {
	hp = 0;
	defense = 0;
	type = "Unknown";
	special = "Unknown";
	attack = "Unknown";
	attackStat = 0;
	specialStat = 0;
}
int Familiar::getHP() {
	return hp;
}
string Familiar::getSpecial() {
	return special;
}
string Familiar::getAttack() {
	return attack;
}
int Familiar::getDefense() {
	return defense;
}
void Familiar::setHP(int h) {
	hp = h;
}
int Familiar::getAttackStat() {
	return attackStat;
}
int Familiar::getSpecialStat() {
	return specialStat;
}
void Familiar::setDefense(int d) {
	defense = d;
}
void useSpecial(Familiar* f) {
	
}