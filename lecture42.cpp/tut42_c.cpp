#include <iostream>
using namespace std;

class Hero
{

private:
    int health;

public:
    char level;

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
    // objec
    Hero ayush;

    ayush.level = 'A';
    ayush.setHealth(70);

    cout << "Health is " << ayush.getHealth();
    cout << endl;
    cout << "Level is " << ayush.level;
}