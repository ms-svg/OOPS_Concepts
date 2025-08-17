// memory leak will happen, undefined behaviour if i don't use virtual destructor.

#include <iostream>
using namespace std;

class Base {
public:
    virtual ~Base() { 
        cout << "Base Destructor\n";
    }
};

class Derived : public Base {
    int* data;
public:
    Derived() { data = new int[100]; }
    ~Derived() {
        delete[] data;
        cout << "Derived Destructor\n";
    }
};

int main() {
    Base* obj = new Derived();
    delete obj;
}
