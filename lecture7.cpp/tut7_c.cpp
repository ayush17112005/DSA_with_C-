#include<iostream>
#include<cmath>
using namespace std;

int main()
{
    int num;
    cout << "Prompt the number: ";
    cin >> num;
    int store;
    for(int i = 0; i < INT32_MAX; i++)
    {
        store = pow(2, i);
        if(store == num)
        {
            cout << "true";
            return 0;
        }
        if(store > num)
        {
            cout << "false";
            return 1;
        }

    }

}