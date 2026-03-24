#include<iostream>
using namespace std;

// Creating the lenght function
int getLength(char name[])
{
    int count = 0;
    for(int i = 0; name[i] != '\0'; i++)
    {
        count++;
    }
    return count;
}
int main()
{
    char name[20];
    cout << "Enter your name? ";
    cin >> name;

    // Saying hello to the name
    cout << "Hello, "<<name<<endl;

    // Printing each char
    for(int i = 0; name[i] != '\0'; i++)
    {
        cout << name[i] <<" ";
    }
    cout << endl;
    
    // Calculating the lenght
    int length = getLength(name);
    cout <<"Length "<<length;

    
}