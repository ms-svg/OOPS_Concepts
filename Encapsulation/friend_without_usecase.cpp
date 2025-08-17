#include <iostream>
using namespace std;

class Bank{
    private:
    int balance = 100;

    public:
    int getBalance(){
        return balance;
    }
};

void changeBalance(Bank &b){
    b.balance = 20;
}

int main(){

    Bank b;
    cout << " The current balance is " << b.getBalance();

}

/*
Error : 
friend_usecase.cpp:15:7: error: ‘int Bank::balance’ is private within this context
   15 |     b.balance = 20;
      |       ^~~~~~~
friend_usecase.cpp:6:9: note: declared private here
    6 |     int balance = 100;
      |         ^~~~~~~
friend_usecase.cpp:15:7: note: field ‘int Bank::balance’ can be accessed via ‘int Bank::getBalance()’
   15 |     b.balance = 20;
      |       ^~~~~~~
      |       getBalance()

*/