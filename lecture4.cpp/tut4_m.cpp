#include<iostream>
using namespace std;

int main(){
    int value = 64;
    for(int i = 1; i <= 4; i++)
    {
        for(int j = 1 ; j <= i; j++)
        {
            cout << char(value + j) << " ";        // --> as here j = 1 AND char(64 + 1) this  will give me "A"
        }
        value++;
        cout<<endl;
    }
    return 0;
}