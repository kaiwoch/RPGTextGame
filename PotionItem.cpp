#include "PotionItem.h"

PotionItem::PotionItem(std::string name, int price, int heal, std::string description) : ShopItem(name, price, description) {
	healAmount = heal;
}

void PotionItem::UseItem(Player& player) {
	ShopItem::UseItem(player);
	player.Heal(healAmount);
}