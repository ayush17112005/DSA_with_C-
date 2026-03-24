#include<iostream>
using namespace std;

int main(){
    int k = 1;
    for(int i = 1; i <= 3; i++)
    {
        for(int j = 1; j <= i; j++)
        {
            cout << char(64+k)<< " ";
            k++;
        }
        cout <<endl;
    }
    return 0;
}