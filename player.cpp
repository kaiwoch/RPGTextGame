#include "player.h"

Player::Player() {
	attackPower = 20;
}

void Player::BuyItem(Shop& shop, string itemName) {
	shop.BuyItem(wallet, itemName, inventory);
}

void Player::ClaimCoins(int amount) {
	wallet.AddCoins(amount);
}

void Player::Attack(Enemy& enemy) {
	enemy.TakeDamage(attackPower);
	if(EnumState::Die == enemy.Update()) {
		ClaimCoins(enemy.GetRewardCoins());
	}
}

ShopItem* Player::FindItem(string name) {
	ShopItem* item = inventory.FindItem(name);
	if (item == nullptr) {
		cout << "Item not found!" << endl;
		return item;
	}
	inventory.RemoveItem(item);
	return item;
}

void Player::Heal(int amount) {
	health.Heal(amount);
}

void Player::AddAttack(int amount) {
	attackPower *= amount;
}

int Player::GetHP() {
	return health.GetHP();
}

void Player::GetInventory() {
	inventory.GetInventory();
}

void Player::TakeDamage(int amount) {
	health.TakeDamage(amount);
}

int Player::GetBalance() {
	return wallet.GetBalance();
}