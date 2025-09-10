#pragma once

class Health {
private:
	int max_hp;
	int curr_hp;
public:
	Health();

	void TakeDamage(int amount);
	void Heal(int amount);
	bool IsAlive();

	int GetHP();
};