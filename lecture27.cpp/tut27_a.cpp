#include<iostream>
using namespace std;

int main()
{
    int i = 5; 
    int *ptr = &i;
    int **ptr2 = &ptr;

    cout << endl <<"Everything is fine "<<endl << endl;

    cout << i << endl;
    cout << *ptr << endl;
    cout << **ptr2 << endl;
    // Above three cout's are gonna print the same output

    cout << endl << endl;

    cout << ptr << endl;  //--> The value of ptr (address of i)
    cout << *ptr2 << endl;  //--> the value which is at the address of ptr2 (Which is ptr)
    // Again this gonna print the same output

    cout << endl << endl;

    cout << ptr2 << endl; // this will print the value of ptr2 i.e the address of ptr


    cout << endl;
    cout << &ptr << endl; //--> Obviously this will print the address of ptr which is in ptr2;

    // we can directly print this address by printing the content in ptr2

    cout << ptr2 << endl;


}