#include "player.h"
#include <string>
#pragma once

class ShopItem;

class DefenceItem : public ShopItem {
private:
	int defenceAmount;
public:
	DefenceItem(std::string name, int price, int defence, std::string description);
	void UseItem(Player& player) override;
};