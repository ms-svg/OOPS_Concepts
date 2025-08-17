// Encapsulation = Data (variables) + Behavior (functions) ko ek class में badhna और data access को control करना.

#include <iostream>
#include <string>
using namespace std;

class BankAccount {
private:
    string accountHolder;
    double balance;

public:
    BankAccount(string name, double initialBalance) {
        accountHolder = name;
        balance = initialBalance;
    }

    void deposit(double amount) {
        if (amount > 0) balance += amount;
    }

    void withdraw(double amount) {
        if (amount > 0 && amount <= balance) balance -= amount;
    }

    double getBalance() const { return balance; }
};

int main() {
    BankAccount acc("Manpreet", 1000);
    acc.deposit(500);
    acc.withdraw(200);

    cout << "Balance: " << acc.getBalance() << endl;

   // acc.balance = 999999;  // Error due to private.
}

// Understanding about access modifiers.
// private -> only accessible in class
// protected -> accessible in class and derived classes
// public -> accessible everywhere.

// The main benefit is data protection, code clean and loosely coupled.