#include<iostream>
using namespace std;

int main(){
    for(int i  = 1; i <= 3; i++)
    {
        for(int j = 1; j <= 3; j++)
        {
            // We have to do type casting before printing else it will print the numbers
            cout << char('A' + i - 1);
        }
        cout << endl;
    }
    return 0;
}