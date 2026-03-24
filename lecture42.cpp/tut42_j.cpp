#include<iostream>
#include<cstring>
using namespace std;

class Hero
{
private:
    int health;

public:
    char level;

    int getHealth()
    {
        return health;
    }

    int getLevel()
    {
        return level;
    }

    void setHealth(int h)
    {
        health = h;
    }

    void setLevel(char ch)
    {
        level = ch;
    }

    void print()
    {
        cout << "Health: "<< health << ", ";
        cout << "Level: "<< level <<endl;
    }

    //Destructor 
    ~Hero()
    {
        cout << "Destructor is called "<< endl;
    }

};

int main()
{
    //Statically allocated memory --> iske liye khud constructor call hoga
    Hero h1;



    //Dynamically memory allocation --> Iske liye hame mannually constructor call krna hoga
    Hero *h2 = new Hero();

    delete h2;  // --> for dynamically allocated memory
}
