/////////////////////////////////////////////////////////////////////
// Name: Arnulfo Salazar III
// Date: 12/1/2025
// Class: CSCI 1470.04
// Semester: Fall 2025
// CSCI 1470 Instructor: Dr. Jonatan Reyes
// Program Description: A bank account like application for withdrawls, deposits, etc.
/////////////////////////////////////////////////////////////////////

#include <iostream>
#include <string>

class BankAccount {
private:
	std::string accountHolder;	
	double balance;
public:
	BankAccount() {
		accountHolder = "";
		balance = 0.0;
	}

	std::string getAccountHolder() const {
		return accountHolder;
	}
	void setAccountHolder(const std::string& name) {
		accountHolder = name;
	}
	double getBalance() const {
		return balance;
	}
	void setBalance(const double& amount) {
		balance = amount;
	}
	void deposit(double depositAmount) {
		if (depositAmount > 0) {
			balance += depositAmount;
			std::cout << "Deposit successful, new balance is: $" << balance << std::endl;
		}
		else {
			std::cerr << "ERROR: DEPOSIT AMOUNT MUST BE POSITIVE!" << std::endl;
		}
	}
	void withdraw(double withdrawAmount) {
		if (withdrawAmount > 0 && withdrawAmount <= balance) {
			balance = balance - withdrawAmount;
			std::cout << "Withdraw successful, new balance is: $" << balance << std::endl;
		}
		else {
			std::cerr << "ERROR: INSUFFICIENT FUNDS OR INVALID AMOUNT" << std::endl;
		}
	}
};

int main() {



	return 0;
}