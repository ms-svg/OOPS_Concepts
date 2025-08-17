/*
Requirement:
deposit() और withdraw()
Balance कभी negative न हो
External code balance को direct modify न कर सके
*/

#include <iostream>

class BankAccount {
private:
    double balance;

public:
    BankAccount(double initial = 0.0) : balance(initial) {}

    void deposit(double amount) {
        if (amount > 0) balance += amount;
    }

    void withdraw(double amount) {
        if (amount > 0 && amount <= balance) {
            balance -= amount;
        }
    }

    double getBalance() const {
        return balance;
    }
};

int main() {
    BankAccount acc(100);
    acc.withdraw(50);  
    acc.withdraw(200); 
    std::cout << "Balance: " << acc.getBalance() << "\n";
}
