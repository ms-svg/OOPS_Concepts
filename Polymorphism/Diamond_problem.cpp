// If you inherit from two classes that both inherit from the same base, you can end up with two copies of that base in your derived class.

#include <iostream>
using namespace std;

class Ancestor{
    public:
    void who() { cout << "I am ancestor" << endl; }
};

class Mother : public Ancestor{
    public:
};

class Father : public Ancestor{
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

/*
Diamond_problem.cpp: In function ‘int main()’:
Diamond_problem.cpp:25:7: error: request for member ‘who’ is ambiguous
   25 |     c.who();
      |       ^~~
Diamond_problem.cpp:8:10: note: candidates are: ‘void Ancestor::who()’
    8 |     void who() { cout << "I am ancestor" << endl; }
      |          ^~~
Diamond_problem.cpp:8:10: note:                 ‘void Ancestor::who()’
*/