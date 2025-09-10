#include <string>
#include "health.h"
#pragma once

using namespace std;

class ShopItem {
private:
	string name;
	int price;
	int heal;
public:
	ShopItem(string name, int price, int heal);

	string GetName();
	int GetPrice();
	int GetHeal();
	void UseItem(Health& health);
};