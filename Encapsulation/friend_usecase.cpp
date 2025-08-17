#include <iostream>
using namespace std;

class Bank{
    private:
    int balance = 100;

    friend void changeBalance(Bank &b);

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

    changeBalance(b);
    cout << " The current balance is " << b.getBalance();



}
