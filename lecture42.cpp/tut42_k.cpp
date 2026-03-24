#include<iostream>
#include<cstring>
using namespace std;

class Hero
{
private:
    int health;

public:
    char level;
    // static datamember are related to class
    static int timetocomplete;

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

    // static function can only the static data member
    static int random()
    {
        return timetocomplete;
    }

    void print()
    {
        cout << "Health: "<< health << ", ";
        cout << "Level: "<< level <<endl;
    }


};

//intializing the static data member --> isko class ke bahar intialize krte hai
int Hero :: timetocomplete = 5;

int main()
{
    // we don't need to create object for accessing the static data member
    cout << Hero :: timetocomplete << endl;

    // calling the static funtion
    cout << Hero :: random();

}
