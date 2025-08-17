// Compile time - operator overloading.
// Since couple of operators like  +,-,* these work on numbers, but if we want to make it work for our data structure acc. to our need then we can overload operator.

#include <iostream>
using namespace std;

class Point{

    public:
    int x,y;

    Point(int n1, int n2){
        x = n1;
        y = n2;
    }

    Point operator+(Point p2){
        return {x+p2.x,y+p2.y};
    }
};


int main(){

    Point p(2, 3);
    Point p1(4, 5);

    Point p3 = p + p1;

    cout << p3.x << " " << p3.y << endl;
    return 0;
}
