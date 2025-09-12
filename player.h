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
	int attackPower;
	int defenctPower;
public:
	Player();
	void Attack(Enemy& enemy);
	void TakeDamage(int amount);
	void ClaimCoins(int coins);
	void BuyItem(Shop& shop, string itemName);
	ShopItem* FindItem(string name);
	void Heal(int amount);
	void AddAttack(int amount);
	void AddDefence(int amount);

	int GetHP();
	void GetInventory();
	int GetBalance();
};