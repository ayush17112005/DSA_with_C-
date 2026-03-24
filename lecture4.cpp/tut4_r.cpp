#include<iostream>
using namespace std;

int main(){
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
            cout<<i;
        }
        cout<<endl;
    }
    return 0;
}