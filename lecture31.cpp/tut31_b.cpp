#include<iostream>
using namespace std;

int power_of_two(int n)
{
    // Base case
    if(n == 0)
        return 1;


    // Reccurssive function  
    return 2 * power_of_two(n - 1);
}



int main()
{
    int n;
    cout << "Prompt the n: ";
    cin >> n;

    int ans = power_of_two(n);
    cout << ans;

}