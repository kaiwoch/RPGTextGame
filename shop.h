#include <vector>
#include <string>
#include "shopItem.h"
#include "inventory.h"
#include "wallet.h"

class PotionItem;
class WeaponItem;
class DefenceItem;

#pragma once

using namespace std;

class Shop {
private:
	vector<ShopItem*> items;
public:
	Shop();
	void BuyItem(Wallet& wallet, string itemName, Inventory& inventory);
	void GetShop();	
};