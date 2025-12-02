/////////////////////////////////////////////////////////////////////
// Name: Arnulfo Salazar III
// Date: 12/1/2025
// Class: CSCI 1470.04
// Semester: Fall 2025
// CSCI 1470 Instructor: Dr. Jonatan Reyes
// Program Description: Interactive bank app
/////////////////////////////////////////////////////////////////////

#include "BankAccount.h"
#include <iostream>

BankAccount::BankAccount() {
    accountHolder = "";
    balance = 0.0;
}

std::string BankAccount::getAccountHolder() const {
    return accountHolder;
}

double BankAccount::getBalance() const {
    return balance;
}

void BankAccount::setAccountHolder(const std::string& name) {
    accountHolder = name;
}

void BankAccount::setBalance(double amount) {
    balance = amount;
}

void BankAccount::deposit(double amount) {
    if (amount > 0) {
        balance += amount;
        std::cout << "Deposit successful! New balance: $" << balance << std::endl;
    }
    else {
        std::cout << "ERROR: Deposit amount must be positive." << std::endl;
    }
}

void BankAccount::withdraw(double amount) {
    if (amount > 0 && amount <= balance) {
        balance -= amount;
        std::cout << "Withdrawal successful! New balance: $" << balance << std::endl;
    }
    else {
        std::cerr << "ERROR: INVALID AMOUNT OR INSUFFICIENT FUNDS." << std::endl;
    }
}
