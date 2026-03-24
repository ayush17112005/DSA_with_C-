#include<iostream>
using namespace std;

int print(int n)
{
    // base case
    if(n == 0)
        return 1;
    
    // cout << n << " ";

    print(n - 1);

    cout << n << " ";
    

}

int main()
{
    int n;
    cout << "Prompt n: ";
    cin >> n;

    print(n);
}