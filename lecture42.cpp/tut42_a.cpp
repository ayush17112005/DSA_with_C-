#include<iostream>
using namespace std;

class Hero
{

    //properties
    char name[100];
    int health;
    char level;

};

int main()
{
    Hero h1;   // this is a object
    cout << "size "<<sizeof(h1);
}