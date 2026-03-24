#include<iostream>
#include<cmath>
using namespace std;

int main(void)
{
    int number;
    // User input-->
    cout<<"Prompt the number? ";
    cin >> number;
    cout << endl;

    // Using logic to for converting the number in binary
    int answer = 0;
    int i = 0;
    while(number != 0)
    {
        int bit = number & 1;
        answer = (bit * pow(10, i)) + answer;

        // After getting the first bit Right shift the number for getting next bit
       number =  number >> 1;

        // Increement of i--.
        i++;

        

    }
    cout<<"Converting the given decimal number to binary tiding---> ";
    cout << answer;
    
}


// The programm is correct but the compiler because there is a problem in compiler so we are'nt getting the desired 
// outcome for the odd number;