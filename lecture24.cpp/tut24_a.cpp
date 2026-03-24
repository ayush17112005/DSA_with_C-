// Euclid Algorithim

#include<iostream>
using namespace std;

int gcd(int a, int b)
{
    if(a == 0)
    return b;

    if(b == 0)
    return a;

    while(a != b)
    {
        if(a>b)
        {
            a = a-b;
        }
        else{
            b = b-a;   // when a = b then b = b-a will be 0 and finallay ans should be a;
        }
    }
    return a;
}

int main()
{
    int a, b;
    cout << "Enter the value of a and b ";
    cin >> a >> b;
    cout << endl;
    cout << "The gcd of a and b is "<<gcd(a, b);
}