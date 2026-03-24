#include<iostream>
using namespace std;

int main()
{
    for(int i = 1; i <= 4; i++)
    {
        // For Printing space:
        int space = i - 1;
        while(space)
        {
            cout<<" ";
            space --;
        }
        for(int j = 1; j <= (4-i+1); j++)
        {
            cout << i;
        }
        cout << endl;
    }
}