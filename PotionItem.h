//#include "shopItem.h"
#include "player.h"
#include <string>
#pragma once

class ShopItem;

class PotionItem : public ShopItem {
private:
	int healAmount;
public:
	PotionItem(std::string name, int price, int heal, std::string description);
	void UseItem(Player& player) override;
};

