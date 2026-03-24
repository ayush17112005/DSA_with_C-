#include<iostream>
using namespace std;

int main(){
    int value = 67;      //--> This is ASCII value of D
    for(int i = 1; i <= 4; i++)
    {
        for(int j = 1; j <= i; j++)
        {
            cout << char(value + j)<<" ";
        }
        value--;
        cout<<endl;
    }
    return 0;
}