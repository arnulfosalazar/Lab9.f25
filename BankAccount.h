/////////////////////////////////////////////////////////////////////
// Name: Arnulfo Salazar III
// Date: 12/1/2025
// Class: CSCI 1470.04
// Semester: Fall 2025
// CSCI 1470 Instructor: Dr. Jonatan Reyes
// Program Description: Interactive bank app
/////////////////////////////////////////////////////////////////////

#ifndef BANKACCOUNT_H
#define BANKACCOUNT_H

#include <string>

class BankAccount {
private:
    std::string accountHolder;
    double balance;

public:

    // default constructor
    BankAccount();

    // read only getters
    std::string getAccountHolder() const;
    double getBalance() const;

    // setters n mutators
    void setAccountHolder(const std::string& name);
    void setBalance(double amount);

    // actions
    void deposit(double amount);
    void withdraw(double amount);
};

#endif