#include <iostream>
using namespace std;


class Base{
    public:
    mutable int span = 10;

    int getspan() const{
        return ++span;
    }
};

int main(){

    Base b;
    int val = b.getspan();
    cout << val << endl;
    return 0;

}

// output 11. 
// breaking rule of encapsulation - mutable keyword still modified even though there is const used in method.