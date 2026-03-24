#include<iostream>
using namespace std;

int main()
{
    int arr[5] = {1, 2, 3, 4, 5};
    char ch[6] = "abcde";

    // definately arr will print the address of first block
    cout << arr<<endl;

    // What will ch print hmmmm....
    cout << ch <<endl;

    char *c = &ch[0];    // *c is indeed the pointer to a character
    
    // Let's print it
    cout << c << endl; // And this is also printing the content

    char temp = 'z';
    char *p = &temp;
    cout << p;              // It will stop when it will encounter the null character.


}