#include<iostream>
using namespace std;

int fibo(int n)
{
    // base case
    if(n == 0)
        return 0;
    else if(n == 1)
        return 1;

    // Recurssive relation
    int ans = fibo(n-1) + fibo(n-2);



}







int main()
{
    int n;
    cout << "Prompt n: ";
    cin >> n;

    int ans = fibo(n);
    cout << " The " << n <<"th term of the fibonnaci series is " <<ans;

}