#include <iostream>
using namespace std;

// we can make constructor private for Base class because  Derived class needs to call Base constructor for inheritance.
#include <iostream>
using namespace std;

class NonInheritable {
private:
    NonInheritable() { cout << "NonInheritable ctor\n"; }
    friend NonInheritable createObject(); 

public:
    NonInheritable(const NonInheritable&) = delete;
    NonInheritable& operator=(const NonInheritable&) = delete;
    void show() { cout << "Hello\n"; }
};

NonInheritable createObject() {
    return NonInheritable();
}

int main() {
    auto obj = createObject(); // allowed
    obj.show();
}

//virtual inheritance me constructor call ka control final level par hota hai — isi wajah se hum Derived ko rok paate hain.

class MakeSealed {
private:
    MakeSealed() {}                  // private ctor
    friend class MyClass;            // only MyClass can call
};

class MyClass : virtual MakeSealed { // virtual base trick
public:
    MyClass() { cout << "MyClass created\n"; }
};


// class Derived : public MyClass {};  failure.

int main() {
    MyClass obj; // works
}
