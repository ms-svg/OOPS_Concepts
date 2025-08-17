#include <iostream>
using namespce std;

class Parent {
public:
    void speak() { cout << "I am parent\n"; }
};

class Child : public Parent {
public:
    void play() { cout << "I am child\n"; }
};

int main() {
    Child c;
    c.speak(); 
    c.play();  
}
