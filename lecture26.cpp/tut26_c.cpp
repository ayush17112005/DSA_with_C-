#include<iostream>
using namespace std;

void print(int *p)
{
    cout << *p << endl;

}

void update(int *p)
{
    p = p + 1;
    // cout << p << endl;
}

int main()
{
    int value = 5;
    int *ptr = &value;   // ptr is holding the address of value 5

    print(ptr); 
    cout << ptr << endl;
    update(ptr);
    update(ptr);

    cout << "Before update "<< ptr << endl;
    update(ptr);  // here updating the ptr
    cout << "After update "<< ptr << endl;

    // But here we are seeing that we are getting the same address after calling the function update. Why--> see in notebook??
    // So we should not do such kind of operation when we pass a pointer in a function
    // Note: But we can change the value using that function how ?? see in tut26_d.cpp 
}