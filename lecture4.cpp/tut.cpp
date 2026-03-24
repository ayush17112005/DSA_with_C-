#include<iostream>
using namespace std;

int main(void){
    int a = 1;
    double b = 2.36;
    float f = 3.1414;
    bool bl = true;
    char ch = 'a';

    // here we are willing to know how much size these variable are occupied in memory so we will use sizeof() fun
    int size_of_int = sizeof(a);
    int size_of_double = sizeof(b);
    int size_of_float = sizeof(f);
    int size_of_bool = sizeof(bl);
    int size_of_char = sizeof(ch);

    // Let's print the sizes;
    cout << "The size of int a is "<< size_of_int <<endl;
    cout << "The size of double is "<< size_of_double <<endl;
    cout << "The size of float is "<< size_of_float <<endl;
    cout<< "The size of bool is "<< size_of_bool <<endl;
    cout<< "The size of char is "<< size_of_char <<endl;

}