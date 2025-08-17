#include <iostream>
using namespace std;


class Animal{
    public:
    void startWalk(){
        cout<<" Is walking "<<endl;
    }
};

class Cat : public Animal{
    public:
    void startSpeak(){
        cout<<" Meow Meow"<<endl;
    }
};

class RussianBlue : public Cat{
    public:
    void getPrice(){
        cout<<"Rs 10,000"<<endl;
    }
};

int main(){
    RussianBlue r;
    r.startWalk();
    r.startSpeak();
    r.getPrice();
    return 0;
}