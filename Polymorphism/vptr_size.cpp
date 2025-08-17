#include <iostream>
using namespace std;

class Base {
public:
    virtual void f1() { cout << "Base::f1\n"; }
    virtual void f2() { cout << "Base::f2\n"; }
};
class Derived : public Base {
public:
    void f1() override { cout << "Derived::f1\n"; }
};

int main() {
    Base b;
    Derived d;
    cout << sizeof(b) << " " << sizeof(d) << "\n"; 
}
