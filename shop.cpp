#include <iostream>
#include "PotionItem.h"
#include "WeaponItem.h"
#include "DefenceItem.h"
#include "shop.h"


Shop::Shop() {
	PotionItem* healFlask = new PotionItem("HealFlask", 10, 10, "HP +10");
	WeaponItem* axe = new WeaponItem("Axe", 50, 2, "ATK x2");
	DefenceItem* shield = new DefenceItem("Shield", 50, 20, "DEF 20%");
	
	items = {healFlask, axe, shield};
}

void Shop::BuyItem(Wallet& wallet, string itemName, Inventory& inventory) {
	bool flag = false;

	for (unsigned int i = 0; i < items.size(); i++) {
		if(items[i]->GetName() == itemName) {
			if(items[i]->GetPrice() <= wallet.GetBalance()) {
				if (inventory.AddItem(items[i])) {
					wallet.SpendCoins(items[i]->GetPrice());
					cout << "Success!" << endl;
				}
			}
		}
	}
}

void Shop::GetShop() {
	cout << "Shop:" << endl;
	for (unsigned int i = 0; i < items.size(); i++) {
		cout << "Name: " << items[i]->GetName() << " | " << "Price: " << items[i]->GetPrice() << " | " << "BUF: " << items[i]->GetDescription() << endl;
	}
}