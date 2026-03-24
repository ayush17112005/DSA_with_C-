#include<iostream>
using namespace std;

int main()
{
    int num = 5;
    cout << num << endl;

    // address Operator --> &
    cout << "address of num is "<<&num << endl;

    int *ptr = &num;  // Declaring a pointer to int

    cout << "The value of ptr is "<< ptr << endl;

    cout <<"the value of *ptr is "<< *ptr << endl;

    // int *p;    this is the bad practise as here the pointer is pointing to the garbage value
     int *p = NULL;    // This is good practise.  
    cout << "the value in p is "<<p<<endl;
   


} 