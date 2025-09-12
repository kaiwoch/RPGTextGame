#include "shopItem.h"

ShopItem::ShopItem(std::string name, int price, std::string description) {
	this->name = name;
	this->price = price;
	this->description = description;
}

std::string ShopItem::GetName() {
	return name;
}

int ShopItem::GetPrice() {
	return price;
}

std::string ShopItem::GetDescription() {
	return description;
}


void ShopItem::UseItem(Player& player) {
} 