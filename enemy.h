#include "health.h"
#include "string"

#pragma once

class Player;

enum class EnumState {
	Idle,
	Patrol,
	Attack,
	Die
};

class Enemy {
protected:
	std::string name;
	EnumState state;
	Health health;
	int baseDamage;
	int rewardCoins;
public:
	Enemy(int hp, int damage, int reward);

	EnumState Update();
	void ChangeState(EnumState state);
	void TakeDamage(int damage);
	virtual void Attack(Player& player);

	int GetHP();
	int GetRewardCoins();
	std::string GetName();
};