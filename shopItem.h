#include <string>
//#include "player.h"
#pragma once

class Player;

class ShopItem {
private:
	std::string name;
	int price;
	std::string description;
public:
	ShopItem(std::string name, int price, std::string description);

	std::string GetName();
	int GetPrice();
	std::string GetDescription(); //

	virtual void UseItem(Player& player);

	virtual ~ShopItem() {};
};