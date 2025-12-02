/////////////////////////////////////////////////////////////////////
// Name: Arnulfo Salazar III
// Date: 12/1/2025
// Class: CSCI 1470.04
// Semester: Fall 2025
// CSCI 1470 Instructor: Dr. Jonatan Reyes
// Program Description: Interactive bank app
/////////////////////////////////////////////////////////////////////

#include <iostream>
#include <limits>
#include "BankAccount.h"

int main() {
    char choice;
    bool accountCreated = false;
    BankAccount account;
    std::string name;
    double amount;

    std::cout << "Welcome to the Bank Account System!" << std::endl;

    do {
        if (!accountCreated) {
            // first menu
            std::cout << "(N) Create a new account" << std::endl;
            std::cout << "(E) Exit" << std::endl;
            std::cout << "Enter your choice: ";
            std::cin >> choice;

            switch (choice) {
            case 'N':
            case 'n': {
                std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

                std::cout << "Enter account holder name: ";
                std::getline(std::cin, name);

                std::cout << "Enter initial balance: ";
                std::cin >> amount;

                account.setAccountHolder(name);
                account.setBalance(amount);
                accountCreated = true;

                std::cout << std::endl << "Account successfully created for: " << account.getAccountHolder() << std::endl;
                break;
            }

            case 'E':
            case 'e':
                std::cout << "Exiting program..." << std::endl;
                return 0;

            default:
                std::cout << "Invalid option. Try again." << std::endl;
            }
        }
        else {
            // second menu
            std::cout << "Please select an option: " << std::endl;
            std::cout << "(D) Deposit funds" << std::endl;
            std::cout << "(W) Withdraw funds" << std::endl;
            std::cout << "(B) Check balance" << std::endl;
            std::cout << "(C) Change account holder name" << std::endl;
            std::cout << "(E) Exit" << std::endl;
            std::cout << "Enter your choice: ";
            std::cin >> choice;

            switch (choice) {
            case 'D':
            case 'd':
                std::cout << "Enter deposit amount: ";
                std::cin >> amount;
                account.deposit(amount);
                break;

            case 'W':
            case 'w':
                std::cout << "Enter withdrawal amount: ";
                std::cin >> amount;
                account.withdraw(amount);
                break;

            case 'B':
            case 'b':
                std::cout << std::endl << "Account Holder: " << account.getAccountHolder() << std::endl;
                std::cout << "Current Balance: $" << account.getBalance() << std::endl;
                break;

            case 'C':
            case 'c': {
                std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                std::cout << "Enter new account holder name: ";
                std::getline(std::cin, name);
                account.setAccountHolder(name);
                std::cout << "Name updated successfully" << std::endl;
                break;
            }

            case 'E':
            case 'e':
                std::cout << "Exiting program..." << std::endl;
                break;

            default:
                std::cerr << "INVALID OPTION TRY AGAIN" << std::endl;
            }
        }

    } while (choice != 'E' && choice != 'e');

    return 0;
}
