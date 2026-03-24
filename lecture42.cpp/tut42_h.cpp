#include<iostream>
#include<string>
using namespace std;

class Hero{

    private:
    int health;

    public:
    char *name;
    char level;

    Hero()
    { 
        cout << "Simple constructor is called" << endl;
        name = new char[100];
    }

    Hero(int health)
    {
        this -> health = health;

    }

    Hero(int health, char level)
    {
        this -> health = health;
        this -> level = level;
    }

    void print()
    {
        cout << endl;
        cout << "[Name: " << this->name << ", ";
        cout << "Health: " << this->health << ", ";
        cout << "Level: " << this->level << "] ";
        cout << endl;
    }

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

    void setName(char name[])
    {
        this->name = name;
    }


};

int main()
{
    Hero h1;
    h1.setHealth(12);
    h1.setLevel('D');

    char name[] = "Ayush";
    h1.setName(name);

    h1.print();


    //use default copy constructor
    Hero h2(h1);
    h2.print();

    // hero1 ka naam chage karo say Ayush ki jagah Byush kr de
    name[0] = 'B';

    h1.print();
    h2.print();
    // as we saw ki we just changed the name of hero h1 but h2 ka bhi khud se change ho gya yahi game hai shallow copy ka
    

}