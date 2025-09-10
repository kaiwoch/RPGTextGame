#include "player.h"

void Player::BuyItem(Shop& shop, string itemName) {
	shop.BuyItem(wallet, itemName, inventory);
}

void Player::ClaimCoins(int amount) {
	wallet.AddCoins(amount);
}

void Player::Attack(Enemy& enemy, int damage) {
	enemy.TakeDamage(damage);
	if(EnumState::Die == enemy.Update()) {
		ClaimCoins(20);
	}
}

void Player::UseItem(string name) {
	ShopItem* item = inventory.FindItem(name);
	if (item == nullptr) {
		cout << "Item not found!" << endl;
		return;
	}
	else {
		item->UseItem(health);
		inventory.RemoveItem(*item);
	}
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