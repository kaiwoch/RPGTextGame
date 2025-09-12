#include <vector>
#include <iostream>
#include <string>
#include "shopItem.h"
#pragma once

using namespace std;


class Inventory {
private:
	vector<ShopItem*> bag;
public:
	bool AddItem(ShopItem* item);
	void RemoveItem(ShopItem* item);
	void GetInventory();
	ShopItem* FindItem(string name);
};