#include<iostream>
using namespace std;

void update(int **p)
{
    // p =  p + 1;    // Remove  comment and see what change will  happen (we will see no change will occur)

    // *p = *p + 1;  // Remove  comment and see what change will happen (we will see the address of value will change i.e p)
    
    **p = **p + 1; // Remove comment and see what change will happen(we will see the value will increase)

}

int main()
{
    int value = 5;
    int *ptr = &value;
    int **ptr3 = &ptr;

    cout <<"Before update " << endl;
    cout << value << endl << ptr << endl << ptr3 << endl;

    update(ptr3);

    cout <<"After upadte "<< endl;
    cout << value << endl << ptr << endl << ptr3 << endl;




}