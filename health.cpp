#include "health.h"

Health::Health() {
	max_hp = 100;
	curr_hp = max_hp;
}

void Health::TakeDamage(int amount) {
	if (curr_hp - amount < 0) {
		curr_hp = 0;
	} else {
		curr_hp -= amount;
	}
}

void Health::Heal(int amount) {
	if (curr_hp + amount > max_hp) {
		curr_hp = max_hp;
	} else {
		curr_hp += amount;
	}
}

bool Health::IsAlive() {
	if (curr_hp <= 0) {
		return false;
	}
	return true;
}

int Health::GetHP() {
	return curr_hp;
}

void Health::SetMaxHP(int max_hp) {
	this->max_hp = max_hp;
	curr_hp = max_hp;
}