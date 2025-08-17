// No problem, compiler trusted you and it is checked at compile time.
#include <iostream>
using namespace std;

class Base{
    public:
};

class Derived : public Base{
    public:
};


int main(){

    Derived d1;
    Base *b = &d1; // upcastive ok.
    Derived *d2 = static_cast<Derived*> (b);
    return 0;
}

