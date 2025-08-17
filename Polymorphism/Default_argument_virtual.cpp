// Default params compile time pe hi set ho jate h wo jiska pointer h ya reference h uska hote h naaki object k.

#include <iostream>
using namespace std;

class Base{
    public:
    virtual void show(int x = 10){
        cout << " X value is " << x << endl;
    }
};

class Derived : public Base{
    public:
    void show(int y = 20) override{
        cout << " Y value is " <<y << endl;
    }
};

int main(){

    Derived d;
    Base *b = &d;
    b->show();

    return 0;
}

// Golden rule : Virtual functions me default arguments kabhi alag mat rakho Base aur Derived me.
// output Y value is 10
