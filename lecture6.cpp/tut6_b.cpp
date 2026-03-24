// Here we will write the code for converting negative decimal number to binary

#include<iostream>
#include<cmath>
using namespace std;

void prompt_number()
{
    int num;
    cout << "Prompt the negative number:) ";
    cin >> num;
}

void check_num()
{
    int num;
    if(num > 0)
    {
        cout << "Entered number is not negative ";
        prompt_number();
    }
}

void decimal_to_binary()
{
    int num;
    int answer = 0;
    int i = 0;
    while(num != 0)
    {
        int bit = num & 1;
        answer = (bit * pow(10, i)) + answer;

        // After getting the first bit Right shift the number for getting next bit
       num =  num >> 1;

        // Increement of i--.
        i++;

    }
    while(answer != 0)
    {
        int digit = answer % 10;
        if(digit == 0)
        {
            digit = 1;
        }
        else{
            digit = 0;
        }
        answer = answer / 10;
    }



}
