#include <iostream>
using namespace std;

class Vehicle{
    public:
    void startDriving(){
        cout<<"Driving starts"<<endl;
    }
};

class Car : public Vehicle{
    public:
    void getTyre(){
        cout<<" It has four tyres." << endl;
    }
};

int main(){
    Car c;
    c.getTyre();
    c.startDriving();
    return 0;
}                                                                                                                                                                                                                                  ~                         