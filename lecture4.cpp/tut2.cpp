// ____________________________TYPE CASTING__________________________________________
#include <iostream>
using namespace std;

int main(void){
    int a = 'a';     // --> here this value of char 'a' will type cast to an integer
    cout << a << endl;

    char ch1 = 72;  // --> here the integer value will typecast to the charachter.
    char ch2 = 73;  // --> here the integer value will typecast to the charachter.
    cout << ch1 ;
    cout << ch2; cout << endl;

    char ch3 = 124566; // this will throw error because char is of 1 byte = 8bits and max value we can give is 255(that is 2(ki_power 8)-1)
    cout << ch3;
}

