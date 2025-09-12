#include "DefenceItem.h"

DefenceItem::DefenceItem(std::string name, int price, int defence, std::string description) : ShopItem(name, price, description) {
	defenceAmount = defence;
}

void DefenceItem::UseItem(Player& player) {
	ShopItem::UseItem(player);
	player.AddDefence(defenceAmount);
}