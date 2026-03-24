#include<iostream>
using namespace std;

int factorial(int n)
{
    // Base case
    if(n == 0)
    {
        return 1;
    }
        
    /* 
    For understading 
    int choti_problem = factorial(n - 1);
    int badi_problem = n * choti_problem;

    return badi_problem;

    */

   return n * factorial(n - 1);
}

int main()
{
    int n;
    cout <<"Prompt the number: ";
    cin >> n;

    int ans = factorial(n);
    cout << "The factorial of the number "<< n << " is " << ans << endl;
}