#include "WeaponItem.h"

WeaponItem::WeaponItem(std::string name, int price, int damage, std::string description) : ShopItem(name, price, description) {
	damageAmount = damage;
}

void WeaponItem::UseItem(Player& player) {
	ShopItem::UseItem(player);
	player.AddAttack(damageAmount);
}