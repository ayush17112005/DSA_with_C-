#include<iostream>
using namespace std;

// we are using long long int to increase our range of integers
long long int sqr(int number)
{
    int start = 0;
    int end = number;
    int ans;
    long long int mid  = start + (end - start)/2;
    while(start <= end)
    {
        int square = mid * mid;
        if(square == number)
        {
            return mid;
        }
        if(square < number)
        {
            ans = mid;
            start = mid + 1;
        }
        else{
            end = mid - 1;
        }
        mid  = start + (end - start)/2;

    }
    return ans;
}

double morePrecision(int number, int Precision, int tempSol)
{
    int factor = 1;
    double ans = tempSol;
    for(int i = 1; i <= Precision; i++)
    {
        factor = factor/10;
        for(double j = ans; j*j < number; j = j + factor)
        {
            ans = j;
        }
    }
    return ans;
}

int main(void)
{
    int num;
    cout << "Prompt the number? ";
    cin >> num;
    cout << "Squre root of the given number is "<<sqr(num)<<endl;

    int precision;
    cout << "Enter the no of decimal places you want: ";
    cin >> precision;
    cout << endl;

    // Calculating with more precision
    int tempSol = sqr(num);
    cout << "Final ans is "<<morePrecision(num, precision, tempSol);
}

    

