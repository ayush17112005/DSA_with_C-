#include<iostream>
using namespace std;

class Hero{

    private:
    int health;

    public:
    char level;

    Hero()
    {
        cout << "Simple constructor called";
    }

    //Parameterized constructor
    Hero(int health, char level)
    {
        this->health = health;
        this->level = level;

    }

    //copy constructor
    Hero(Hero &temp)     // --> pAss by reference 
    {   
        cout << "Copy constructor is called "<<endl;
        this->health = temp.health;
        this->level = temp.level;
    }

    void print()
    {
        cout << "Health is " << this->health << endl;
        cout << "Level is "<< this->level << endl;
    }
};

int main()
{
    Hero R(70, 'A');
    R.print();
    

   // this will call the constructor that we have made

    Hero S(R);
    S.print();
}