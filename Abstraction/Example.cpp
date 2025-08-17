/*
Kya kaam hota hai batao, kaise hota hai mat batao.
Hide internal details
*/


#include <iostream>
using namespace std;

// Abstract class
class Shape {
public:
    // Pure virtual functions
    virtual void draw() = 0;
    virtual double area() = 0;

    // Non-pure method (partial abstraction possible)
    void showType() { cout << "This is a shape\n"; }
};

class Circle : public Shape {
    double radius;
public:
    Circle(double r) : radius(r) {}
    void draw() override {
        cout << "Drawing Circle\n";
    }
    double area() override {
        return 3.14 * radius * radius;
    }
};

int main() {
    Shape* s = new Circle(5); // Pointer to abstract class allowed, Reference also
    s->draw();
    cout << "Area = " << s->area() << endl;
    delete s;
}

/*
🔹 Important points:
Abstract class ka object nahi ban sakta.
Pointer/reference bana ke derived class ka object refer kar sakte ho.
Derived class ko pure virtual function implement karna hi hoga,
warna wo bhi abstract ban jayegi.
pure abstract class = interface Jisme sirf pure virtual methods hote hain, no data members (except constants).
*/