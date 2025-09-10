#include "shopItem.h"

ShopItem::ShopItem(string name, int price, int heal) {
	this->name = name;
	this->price = price;
	this->heal = heal;
}

string ShopItem::GetName() {
	return name;
}

int ShopItem::GetPrice() {
	return price;
}

int ShopItem::GetHeal() {
	return heal;
}

void ShopItem::UseItem(Health& health) {
	health.Heal(heal);
}