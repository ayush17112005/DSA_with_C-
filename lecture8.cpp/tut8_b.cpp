#include<iostream>
using namespace std;

bool isEven(int n)
{

    if(n % 2 == 0)
    {
        return 1;

    }
    else{
        return 0;
    }
}
int main(){
    int n = 10;

    // As isEven(n) will either be 1 or 0
    if(isEven(n))
    {
        cout << "The number is Even"<<endl;
    }
    else{
        cout << "The number is odd"<<endl;
    }
    return 0;
}