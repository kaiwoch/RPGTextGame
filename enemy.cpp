#include "enemy.h"
#include "player.h"

Enemy::Enemy() {
	state = EnumState::Idle;
}

EnumState Enemy::Update(){
	switch(state){
	case EnumState::Idle:
		return EnumState::Idle;
	case EnumState::Patrol:
		return EnumState::Patrol;
	case EnumState::Attack:
		return EnumState::Attack;
	case EnumState::Die:
		return EnumState::Die;
	}
	return EnumState::Idle;
}

void Enemy::ChangeState(EnumState state) {
	this->state = state;
}

void Enemy::TakeDamage(int damage) {
	health.TakeDamage(damage);
	if (!health.IsAlive()) {
		ChangeState(EnumState::Die);
	}
}

int Enemy::GetHP() {
	return health.GetHP();
}

void Enemy::Attack(Player& player, int damage) {
	player.TakeDamage(damage);
}