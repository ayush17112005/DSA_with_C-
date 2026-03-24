#include <iostream>
using namespace std;

class Hero
{

private:
    int health;

public:
    char level;

    Hero()
    {
        cout << "Simple constructor called";
    }

    // Parameterized constructor
    Hero(int health, char level)
    {
        this->health = health;
        this->level = level;
    }

    void print()
    {
        cout << "Health is " << this->health << endl;
        cout << "Level is " << this->level << endl;
    }
};

int main()
{
    Hero R(70, 'A');
    R.print();

    // copy constructor --> this is a defalut copy constructor, (how to make our constructor see in tut42_g.cpp)
    Hero S(R);
    S.print();
}