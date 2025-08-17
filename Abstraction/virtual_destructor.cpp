// Agar tum chahte ho ki class ka direct object na ban sake,
// but tumhare paas koi pure virtual method nahi hai,
// to destructor ko pure virtual banake abstract class ban sakti hai.
// pr destructor ki body define krna zroori.
//body dena compulsory hai (nahi to linker error).
// Constructor Virtual Nahi Ho Sakta — Kyun?
//vtable  nahi banta jab tak constructor run nahi hota
/*
 Object of abstract class → not allowed.

 Pointer/reference to abstract class → allowed.

 Pure virtual destructor possible (must define).

 Constructor virtual nahi ho sakta.

 Abstract class me normal methods allowed.
*/

#include <iostream>
using namespace std;

class Base {
public:
    virtual ~Base() = 0;
};
Base::~Base() { cout << "Base destructor\n"; }

class Derived : public Base {
public:
    ~Derived() { cout << "Derived destructor\n"; }
};

int main() {
    Base* b = new Derived();
    delete b; 
}
