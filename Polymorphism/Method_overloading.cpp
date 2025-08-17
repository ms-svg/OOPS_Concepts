// Compile time - Method overloading.

#include <iostream>
using namespace std;

class Mathematics{
    public:
    
    Mathematics(){
        cout << " Constructor called " << endl;
    }

    int add(int a, int b){
        cout << " Adding two numbers" << endl;
        return a + b;
    }

    int add(int a, int b, int c){
        cout << " Adding three numbers" << endl;
        return a + b + c;
    }

    string add(string a, string b){
        cout << " Adding two strings" << endl;
        return a + b;
    }

    ~Mathematics(){
        cout << " Destructor called " << endl;
    }

};

int main(){

    Mathematics m;
    m.add(5,6);
    m.add("sam" , "mas");
    return 0;
}