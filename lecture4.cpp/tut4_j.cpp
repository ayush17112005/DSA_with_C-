#include<iostream>
using namespace std;

int main()
{
    // We know the ASCII  value of A is 65
    int val = 65;
    for(int i = 1; i <= 3; i++)
    {
        for(int j = 0; j < 3; j++)
        {
            cout << char(val + j) << " ";     
        }
        val++;
        cout<<endl;
    }
}