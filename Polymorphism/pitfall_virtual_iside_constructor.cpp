// जब constructor या destructor के अंदर virtual function call करते हैं, 
// तो हमेशा current class का version call होगा — derived वाला नहीं।

#include <iostream>
using namespace std;

class Base {
public:
    Base() { show(); }
    virtual void show() { cout << "Base show\n"; }
};

class Derived : public Base {
public:
    Derived() { show(); }
    void show() override { cout << "Derived show\n"; }
};

int main() {
    Derived d;
}
// Output:
// Base show  (constructor calls base version only)
// Derived show
