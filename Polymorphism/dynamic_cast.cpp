// dynamic cast - base class me ek function virtual hona zroori h. runtime pr check hota h ki object ka type vaisa hai bhi ya na
// slow

#include <iostream>
using namespace std;

class Base {
public:
    virtual void show() { cout << "Base\n"; }
};
class Derived : public Base {
public:
    void show() override  { cout << "Derived\n"; }
};

int main() {
    Derived ds;
    Base* b = &ds;

    Derived* d = dynamic_cast<Derived*>(b);
    if (d) d->show(); //  Derived

    Base* b2 = new Base();
    Derived* wrong = dynamic_cast<Derived*>(b2);
    if (!wrong) cout << "Cast failed\n"; //  safe
}

// if we dont put virtual then error in dynamic castic.
/*
ms2109@si-manpreet09:~/OOPS/Polymorphism$ g++ -O2 dynamic_cast.cpp 
dynamic_cast.cpp: In function ‘int main()’:
dynamic_cast.cpp:20:18: error: cannot ‘dynamic_cast’ ‘b’ (of type ‘class Base*’) to type ‘class Derived*’ (source type is not polymorphic)
   20 |     Derived* d = dynamic_cast<Derived*>(b);
      |                  ^~~~~~~~~~~~~~~~~~~~~~~~~
dynamic_cast.cpp:24:22: error: cannot ‘dynamic_cast’ ‘b2’ (of type ‘class Base*’) to type ‘class Derived*’ (source type is not polymorphic)
   24 |     Derived* wrong = dynamic_cast<Derived*>(b2);
*/
