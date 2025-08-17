#include <iostream>
using namespace std;

class Base {
public:
     Base(){
        cout << "Base ctor\n";
     }
    virtual ~Base() { cout << "Base dtor\n"; }
};

class Derived : public Base {
public:
    Derived(){
        cout << "Derived ctor\n";
     }
    ~Derived() { cout << "Derived dtor\n"; }
};

int main() {
    Base *b = new Derived();
    delete b; 
}

// if u dont use virtual destructor then problem.
