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
    // Statically allocateing array
    Hero ayush;

    ayush.level = 'A';
    ayush.setHealth(70);

    cout << "Health of ayush is " << ayush.getHealth();
    cout << endl;
    cout << "Level is " << ayush.level;

    // Dynamically allocating array
    Hero *piyush = new Hero;

    cout << "Health of piyush is " << piyush->getHealth();
    cout << endl;
    cout << "Level is " << piyush->level;
}