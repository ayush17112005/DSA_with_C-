#include <iostream>
using namespace std;

class Hero
{

private:
    int health;

public:
    char level;

    // default constructor
    Hero()
    {
        cout << "Constructor is called";
    }

    // parametrized constructor
    Hero(int health)
    {
        cout << "Parametrized constructor is called " << endl;
        cout << "this ->" << this << endl;
        this->health = health;
    }

    // Getter
    int getHealth()
    {
        return health;
    }

    // Setter
    void setHealth(int h)
    {
        health = h;
    }
};

int main()
{

    Hero ayush(70);
    cout << "Address of ayush is " << &ayush << endl;

    ayush.level = 'A';
    cout << ayush.getHealth();

    // What we see that the the address of the object ayuhs and the this keyword is same
}