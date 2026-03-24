#include <iostream>
#include <cstring> // this we have to include to use strlen and strcpy
using namespace std;

class Hero
{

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

    /*
    Hero(int health)
    {
        this -> health = health;

    }

    Hero(int health, char level)
    {
        this -> health = health;
        this -> level = level;
    }
    */

    // copy constructor
    Hero(const Hero &temp)
    {
        char *ch = new char[strlen(temp.name) + 1]; // Allocate new memory
        strcpy(ch, temp.name);                      // Copy the content
        this->health = temp.health;
        this->level = temp.level;
        cout << "Copy constructor is called " << endl;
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

    // copy construtor call apna wala
    Hero h2(h1);
    h2.print();

    name[0] = 'B';

    h1.print();
    h2.print();
}