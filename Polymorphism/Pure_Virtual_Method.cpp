#include <iostream>
using namespace std;

class Shape {
public:
    virtual void draw() = 0; 
};

class Square : public Shape {
public:
    void draw() override { cout << "Drawing Square\n"; }
};

int main() {
    Shape* s = new Square();
    s->draw();
    delete s;
}
