/*
Used two places : 
With class {class becomes non-inheritable. -> class Base final{};   }
With virtual functions -> You cannot override it ->   virtual void display() final 
*/

// this class can't be inherited.
class Base final{
    public:
    void show(){
        cout << " Base class method";
    }
}



class Derived{
    public:
    // This method cannot be overridden if the class is derived.
    void showss() final{
        cout << "Derived class method ";
    }
};