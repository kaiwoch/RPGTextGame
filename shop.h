#include <vector>
#include <string>
#include "shopItem.h"
#include "wallet.h"
#include "inventory.h"

#pragma once

using namespace std;

class Shop {
private:
	vector<ShopItem> items;
public:
	Shop();
	void BuyItem(Wallet& wallet, string itemName, Inventory& inventory);
	void GetShop();	
};