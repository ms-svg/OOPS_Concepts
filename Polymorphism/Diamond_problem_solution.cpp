// C++ addresses the Diamond Problem using virtual inheritance. Virtual inheritance ensures that there is only one instance of the common base class, eliminating the ambiguity. 

#include <iostream>
using namespace std;

class Ancestor{
    public:
    void who() { cout << "I am ancestor" << endl; }
};

class Mother : public virtual Ancestor{
    public:
};

class Father : public virtual Ancestor{
    public:
};

class Children : public Mother, public Father{
    public:
};

int main(){
    Children c;
    c.who();
    return 0;
}
