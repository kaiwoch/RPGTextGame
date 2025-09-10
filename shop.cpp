#include <iostream>
#include "shop.h"


Shop::Shop() {
	ShopItem banana("banana", 15, 15);
	ShopItem apple("apple", 10, 10);
	ShopItem medicineBox("medicine", 100, 50);
	items = {banana, apple, medicineBox};
}

void Shop::BuyItem(Wallet& wallet, string itemName, Inventory& inventory) {
	bool flag = false;

	for (unsigned int i = 0; i < items.size(); i++) {
		if(items[i].GetName() == itemName) {
			if(items[i].GetPrice() <= wallet.GetBalance()) {
				if (inventory.AddItem(items[i])) {
					wallet.SpendCoins(items[i].GetPrice());
					cout << "Success!" << endl;
				}
			}
		}
	}
}

void Shop::GetShop() {
	cout << "Shop:" << endl;
	for (unsigned int i = 0; i < items.size(); i++) {
		cout << "Name: " << items[i].GetName() << "|" << " Price: " << items[i].GetPrice() << "|" << " Heal: " << items[i].GetHeal() << endl;
	}
}