	#include <iostream>
	#include <string>
	#include "player.h"
	#include "shop.h"
	#include "enemy.h"
	#include "time.h"
	#include "OrcEnemy.h"
	#include "WolfEnemy.h"
	#include "BossEnemy.h"
	#include "PotionItem.h"

	using namespace std;

	void PrintHUD(Player& player, Enemy* enemy);

	int main() {
		srand(time(NULL));
		setlocale(LC_ALL, "RU");

		Player* player = new Player();
		Enemy* enemy = nullptr;
		Shop shop;

		while(true) {
			system("cls");
			if (enemy != nullptr) {
				if (EnumState::Die == enemy->Update()) {
					delete enemy;
					enemy = nullptr;
				}	
			}

			if (enemy == nullptr) {

				int rand_num = rand() % 3;
				if (rand_num == 0) enemy = new OrcEnemy();
				else if (rand_num == 1) enemy = new WolfEnemy();
				else if (rand_num == 2) enemy = new BossEnemy();
			}

			if (player->GetHP() <= 0) {
				cout << "GAME OVER!" << endl;
				break;
			}

			PrintHUD(*player, enemy);

			int choise;

			cout << "-----------------" << endl;
			cout << "Choise:" << endl;
			cout << "-----------------" << endl;
			cout << "1. Enemy attack" << endl;
			cout << "2. Visit shop" << endl;
			cout << "3. Skip" << endl;
			cout << "4. Use item" << endl;

			cin >> choise;

			switch(choise){
			case 1:
				player->Attack(*enemy);
				enemy->Attack(*player);
				break;
			case 2:
				while(true) {
					system("cls");
					PrintHUD(*player, enemy);
					string input;
					shop.GetShop();
					cout << "Type \"e\" to exit." << endl;
					cin >> input;
					if(input == "e") {
						break;
					}
					player->BuyItem(shop, input);
				}
				break;
			case 3:
				enemy->Attack(*player);
				break;
			case 4:
				string input;
				cin >> input;
				ShopItem* item = player->FindItem(input);
				if (item != nullptr) {
					item->UseItem(*player);
				}
			}

		}

		return 0;
	}

	void PrintHUD(Player& player, Enemy* enemy) {
		cout << "=========================================" << endl;
		cout << "Player HP: " << player.GetHP() << "             " << enemy->GetName() << " HP: " << enemy->GetHP() << endl;
		cout << "Money: " << player.GetBalance() << endl;
		cout << "=========================================" << endl;
		cout << "Inventory:" << endl;
		player.GetInventory();
		cout << "=========================================" << endl;
	}