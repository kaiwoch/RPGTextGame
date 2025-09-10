#include "inventory.h"

bool Inventory::AddItem(ShopItem item) {
	for (unsigned int i = 0; i < bag.size(); i++) {
		if(item.GetName() == bag[i].GetName()){
			return false;
		}
	}
	bag.push_back(item);
	return true;
}

void Inventory::RemoveItem(ShopItem item) {
	for (unsigned int i = 0; i < bag.size(); i++) {
		if(item.GetName() == bag[i].GetName()){
			bag.erase(bag.cbegin() + i);
		}
	}
}

void Inventory::GetInventory() {
	if(bag.size() == 0) {
		cout << "Pusto..." << endl;
	}
	for (unsigned int i = 0; i < bag.size(); i++) {
		cout << "------------------------" << endl;
		cout << "Name: " << bag[i].GetName() << "|" << " Heal: " << bag[i].GetHeal() << endl;
	}
}

ShopItem* Inventory::FindItem(string name) {
	for (unsigned int i = 0; i < bag.size(); i++) {
		if (name == bag[i].GetName()) {
			return &bag[i];
		}
	}
	return NULL;
}