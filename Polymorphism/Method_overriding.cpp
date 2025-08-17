// Occurs when the method to be called is determined at runtime via virtual functions and pointers/references.
// Runtime polymorphism.

#include <iostream>
using namespace std;

class Shape {
public:
     virtual void draw() { cout << "Drawing Shape\n"; }
};

class Circle : public Shape {
public:
    void draw()  { cout << "Drawing Circle\n"; }
};

int main() {
    Shape* s = new Circle();
    s->draw(); 
    delete s;
}
