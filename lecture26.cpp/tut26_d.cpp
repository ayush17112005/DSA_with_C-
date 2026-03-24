#include<iostream>
using namespace std;

void update(int *ptr)
{
    // ptr = ptr + 1  ye nhi chalega 
    *ptr = *ptr + 1; // and this will work
}

int main(void)
{
    int value = 5;
    int *p = & value;
    
    cout << "Before update "<< *p << endl;
    update(p); // UPDATING
    cout << "After update "<< *p << endl;
    

}