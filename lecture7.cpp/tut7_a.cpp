#include<iostream>
#include<cmath>
using namespace std;

int main()
{
    int num;
    cout<<"Prompt the number: ";
    cin >> num;
    int answer = 0;
    while(num != 0)
    {
        int digit = num % 10;
        if(answer > INT32_MAX/10 || answer < INT32_MIN/10)
        {
            return 0;
        }
        answer = (10 * answer) + digit;

         num = num / 10;

    }
    cout << "The reverse integer is "<<answer;
}