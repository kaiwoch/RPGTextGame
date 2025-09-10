#pragma once

class Wallet {
private:
	int balance;
public:
	Wallet();

	void AddCoins(int amount);
	void SpendCoins(int amount);
	int GetBalance();
};