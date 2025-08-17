#include <iostream>
using namespace std;

class A {
protected:
    int a;
public:
    A(int x) {
        a = x;
        cout << "Constructor of A called with value " << a << endl;
    }
};

class B {
protected:
    int b;
public:
    B(int y) {
        b = y;
        cout << "Constructor of B called with value " << b << endl;
    }
};

class C : public A, public B {
    int c;
public:
    C(int x, int y, int z) : A(x), B(y) {
        c = z;
        cout << "Constructor of C called with value " << c << endl;
    }

    void show() {
        cout << "a = " << a << ", b = " << b << ", c = " << c << endl;
    }
};

int main() {
    C obj(10, 20, 30);
    obj.show();
    return 0;
}


// we don't need to define constructor inheritance explicitly until it has parameterized constructors.