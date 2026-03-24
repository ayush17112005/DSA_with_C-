#include<iostream>
using namespace std;

// FIRST CALCULATION FACTORIAL USING RECURRSION
int factorial(int n)
{
    if (n == 0 || n == 1)
    {
        return 1;
    }
    return n * factorial(n-1);
}

int nCr(int n, int r)
{
    return (factorial(n))/(factorial(r) * factorial(n-r));
}

int main(void)
{
    cout << "The value of nCr is if n = 8 and r = 3 is "<<nCr(5, 3)<<endl;
}