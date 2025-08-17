// Can be used for interfaces.

#include <iostream>
using namespace std;

class Human{
    public:
    void breathing(){
        cout << " I am breathing " << endl;
    }
};

class Engineer : public Human{
    public:
    void work(){
        cout<<" My work is to make projects " << endl;
    }
};

class Doctor : public Human{
    public:
    void work(){
        cout<<" My work is to save people " << endl;
    }
};

class Youtuber : public Human{
    public:
    void work(){
        cout << " My work is to make videos " << endl;
    }
};

