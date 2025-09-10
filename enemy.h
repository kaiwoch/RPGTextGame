#include "health.h"

#pragma once

class Player;

enum class EnumState {
	Idle,
	Patrol,
	Attack,
	Die
};

class Enemy {
private:
	EnumState state;
	Health health;
public:
	Enemy();

	EnumState Update();
	void ChangeState(EnumState state);
	void TakeDamage(int damage);
	void Attack(Player& player, int damage);

	int GetHP();
};