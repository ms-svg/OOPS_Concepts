// its combination of multiple and heirarichal inheritance.

#include <iostream>
using namespace std;

class Person {
public:
    void show() { cout << "I am a person\n"; }
};

class Teacher : public Person {
public:
    void teach() { cout << "I teach students\n"; }
};

class Researcher : public Person {
public:
    void research() { cout << "I do research\n"; }
};

class Professor : public Teacher, public Researcher {
public:
    void guide() { cout << "I guide PhD students\n"; }
};

int main() {
    Professor p;
    // p.show(); 
    p.Teacher::show(); 
    p.teach();
    p.research();
    p.guide();
}


// multipath inheritance is also this kinda.