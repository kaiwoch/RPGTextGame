#include <string>
#include <iostream>
#include "health.h"
#include "wallet.h"
#include "inventory.h"
#include "shop.h"
#include "enemy.h"
#pragma once

using namespace std;

class Player {
private:
	Health health;
	Wallet wallet;
	Inventory inventory;
public:
	void Attack(Enemy& enemy, int damage);
	void TakeDamage(int amount);
	void ClaimCoins(int coins);
	void BuyItem(Shop& shop, string itemName);
	void UseItem(string name);

	int GetHP();
	void GetInventory();
	int GetBalance();
};