#include<iostream>
using namespace std;

class A{
    public:
    void sayHello()
    {
        cout << "Hello Ayushman "<< endl;
    }


    // funtion with same name but differ in return type can't be overloaded
    /*
    int sayHello()
    {
        cout << "Hello Ayushman "<< endl;
        return 1;
    }
    */


   // This funtion is differ in sign like everything is same but we are passing the argument in the func
    void sayHello(string name)
    {
        cout << "Hello "<< name << endl;
    }

    // so overall if we wanna create funtions of same name then we have to change the input argument and that's how we can overload funtion
};


int main(){
    A obj;
    obj.sayHello("shalini");
}