#include<iostream>
using namespace std;

int main(){
    for(int i = 1; i <= 3; i++)
    {
        for(int j = 1; j <= i; j++)
        {
            // Nothing only doing type casting here :-)
            cout << char(64 + i )<<" ";     // as char(64+1) --> 'A'
        }
        cout <<endl;
    }
    return 0;
}