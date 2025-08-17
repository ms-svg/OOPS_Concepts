/*
Design a Car class
Requirement:
Speed कभी negative न हो
accelerate() और brake() methods हों
Internal speed सिर्फ validated तरीके से बदला जा सके
*/

#include <iostream>
using namespace std;

class Car{

    private:
    int speed;

    void setSpeed(int delta){
        speed = max(0, speed + delta);
    }

    public:
    Car(int initialSpeed){
        speed = initialSpeed;
    }
    void accelerate(int delta){
        cout << " The speed before accleration is " << speed << endl;
        setSpeed(delta);
        cout << " The speed after accleration is " << speed << endl;
    }
    void breaks(int delta){
        if(delta > 0){
            speed = max(0,speed - speed - delta);
        }
    }
    void getspeed(){
        cout << " The speed is " << speed << endl;
    }
    

};

int main(){

    Car c(20);
    c.accelerate(50);
    c.breaks(80);

    c.getspeed();

    
    return 0;
}