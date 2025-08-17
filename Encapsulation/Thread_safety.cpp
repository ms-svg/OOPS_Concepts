#include <iostream>
#include <mutex>
using namespace std;

class Bank{
    int balance;

    mutex mtx;

    public:
    Bank(int amount ){
        balance = max(0, amount);
        cout << " Account initialized with balance " << balance  << endl;
    }
    void withdraw(int amount){
        cout << " I am trying to withdraw amount " << amount << endl;
        mtx.lock();
        if(balance >= amount){
            cout << " Withdraw successful " << endl;
        }
        else{
            cout << " Asking amount bigger than balance " << endl;
        }

        cout << " Updated balance is " << balance << endl;
        mtx.unlock();
    }

    void deposit(int amount){
        cout << " I am trying to deposit amount " << amount << endl;
        mtx.lock();
        if(amount > 0){
            balance += amount;
            cout << " Updated balance is " << balance << endl;
        }
        mtx.unlock();
    }
};

int main(){

    Bank b(200);
    b.withdraw(400);
    b.deposit(400);
    b.withdraw(300);


    return 0;
}

// We can use std::lock_guard<std::mutex> lock(mtx);
// Read-heavy class → std::shared_mutex use करो (C++17) → readers parallel, writers exclusive।

/*

#include <shared_mutex>
#include <string>

class Config {
private:
    std::string setting;
    mutable std::shared_mutex mtx;
public:
    std::string getSetting() const {
        std::shared_lock lock(mtx);
        return setting;
    }
    void updateSetting(const std::string& newVal) {
        std::unique_lock lock(mtx);
        if (!newVal.empty()) setting = newVal;
    }
};


*/