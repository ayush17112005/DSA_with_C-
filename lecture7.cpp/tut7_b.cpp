#include<iostream>
#include<cmath>
using namespace std;

int main(void)
{
    int n;
    cout <<"Prompt the number: ";
    cin >> n;
    // we are storing the value of n in m because we will need it after loop but after the loop ends the value of n 
    // become zero that's why we are storing it in m

    // The one edge case:
    if (n == 0)
    {
        cout << 1;
        return 0;
    }
    int m = n;
    int mask = 0;
    while(n != 0)
    {
        mask = (mask << 1) | 1;
        n = n >> 1;
        // As the loop ends n = 0;
    }
    
    // here m is the actual value of n jo hamne input di thi usi se aab mask ka end le rhe hai
    int answer = (~m) & mask;
    cout << answer;
}