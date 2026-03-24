#include<iostream>
using namespace std;

int main(void)
{
    int count = 1;
    for(int i = 1; i <= 4; i++)
    {
        // For printing space
        int space = 4 - i;
        while(space)
        {
            cout<<" ";
            space--;
        }
        for(int j = 1; j <= i; j++)
        {
            cout << count;
            count++;
        }
        cout<<endl;
    }
}