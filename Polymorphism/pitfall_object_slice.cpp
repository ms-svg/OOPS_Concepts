// Object slicing tab hota hai jab tum derived object ko base class object me copy kar dete ho (by value).
// Is process me derived ka extra data "slice" ho jata hai, kyunki base me sirf base ka hissa store ho sakta hai.

#include <iostream>
using namespace std;

class Base {
public:
    int x = 1;
};

class Derived : public Base {
public:
    int y = 2;
};

int main() {
    Derived d;
    Base b = d;  //  Derived ka y wala part slice ho gaya

    cout << b.x << endl; 
    //cout << b.y;  -> error
}

// Solution: Use pointers/references instead of value copy