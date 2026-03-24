#include<iostream>
using namespace std;

class Animal{
    public:
    int age;
    int weight;

    public:
    void speak(){
        cout << "Speaking " << endl;
    }
};

//Dog inherit animal class
class Dog : public Animal{

};


// GermanShepherd inherit Dog class 
class GermanShepherd : public Dog{

};

int main()
{
    GermanShepherd g;
    g.speak();

    return 0; 
}
