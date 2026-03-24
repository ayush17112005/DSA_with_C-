#include <iostream>
using namespace std;

int main(void)
{
/*
    for (int i = 4; i >= 1; i--)
    {
        for (int j = 1; j <= 4; j++)
        {
            if (j >= i)
            {
                cout << "*";
            }
            else
            {
                cout << " ";
            }
        }
        cout << endl;
    }
    return 0;
*/



// Second method
    for(int i = 1; i <= 5; i++)
    {
        int space = 5 - i;
        for(int j = 1; j <= space; j++)
        {
            cout<<" ";
        }
        for(int k = 1; k <= i; k++)
        {
            cout<<"*";
        }
        cout<<endl;
    }
}