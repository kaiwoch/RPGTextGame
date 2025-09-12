#include "player.h"
#include <string>
#pragma once

class ShopItem;

class WeaponItem : public ShopItem {
private:
	int damageAmount;
public:
	WeaponItem(std::string name, int price, int damage, std::string description);
	void UseItem(Player& player) override;
};