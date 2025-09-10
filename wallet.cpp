#include "wallet.h"

Wallet::Wallet() {
	balance = 100;
}

void Wallet::AddCoins(int amount) {
	balance += amount;
}

void Wallet::SpendCoins(int amount) {
	if (balance >= amount) {
		balance -= amount;
	}
}

int Wallet::GetBalance() {
	return balance;
}