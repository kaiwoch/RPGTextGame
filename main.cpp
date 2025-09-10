	#include <iostream>
	#include <string>
	#include "player.h"
	#include "shop.h"
	#include "enemy.h"
	#include "time.h"

	using namespace std;

	void PrintHUD(Player& player, Enemy& enemy);

	int main() {
		srand(time(NULL));
		setlocale(LC_ALL, "RU");

		Player player;
		Enemy enemy;
		Shop shop;

		while(true) {
			system("cls");

			if (player.GetHP() <= 0) {
				cout << "GAME OVER!" << endl;
				break;
			}

			if (EnumState::Die == enemy.Update()) {
				Enemy newEnemy;
				enemy = newEnemy;
			}

			PrintHUD(player, enemy);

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
				player.Attack(enemy, 1 + rand() % 30);
				enemy.Attack(player, 1 + rand() % 30);
				break;
			case 2:
				while(true) {
					system("cls");
					PrintHUD(player, enemy);
					string input;
					shop.GetShop();
					cout << "Type \"e\" to exit." << endl;
					cin >> input;
					if(input == "e") {
						break;
					}
					player.BuyItem(shop, input);
				}
				break;
			case 3:
				enemy.Attack(player, 1 + rand() % 30);
				break;
			case 4:
				string input;
				cin >> input;
				player.UseItem(input);
			}

		}
		return 0;
	}

	void PrintHUD(Player& player, Enemy& enemy) {
		cout << "=========================================" << endl;
		cout << "Player HP: " << player.GetHP() << "             " << "Enemy HP: " << enemy.GetHP() << endl;
		cout << "Money: " << player.GetBalance() << endl;
		cout << "=========================================" << endl;
		cout << "Inventory:" << endl;
		player.GetInventory();
		cout << "=========================================" << endl;
	}