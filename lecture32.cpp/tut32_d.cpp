#include<iostream>
using namespace std;

void SayDigits(int n, string arr[])
{
    // Base case
    if(n == 0)
        return;

    // Processing
    int digit = n % 10;
    n = n/10;

    SayDigits(n, arr);

     cout << arr[digit] << " ";


        
}



int main()
{
    int n;
    cout << "Prompt the number? ";
    cin >> n;

    // Mapping string to number
    string arr[10] = {"Zero", "One", "Two", "Three", 
                    "Four", "Five", "Six", 
                    "Seven", "Eight", "Nine"};
                
    SayDigits(n, arr);
}