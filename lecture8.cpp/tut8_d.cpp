#include <iostream>
using namespace std;

void dummy(int n)
{
    n++;
    cout << "n is " << n << endl;
}

int main(void)
{
    int n;
    cout << "Promt the number: ";
    cin >> n;
    dummy(n); // ---> here in this line a copy of n will pass in dummy
    cout << "number n is " << n;
}