#include <iostream>
#include <string>
using namespace std;

struct Base {
    int x = 1;
};

struct Derived : Base {
    
    string bigData = "Hello from Derived";
};

struct Another : Base {
    double arr[100];
};

int main() {
    Another a;
    Base* b = &a; 
    Derived* d = static_cast<Derived*>(b);

    cout << "About to crash...\n";
    cout << d->bigData << endl; 
}
