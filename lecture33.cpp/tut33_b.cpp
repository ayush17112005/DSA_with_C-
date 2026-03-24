#include<iostream>
using namespace std;

int  sum_(int *arr, int size)
{
    //Base case
    if(size == 0)
        return 0;

    int sum = arr[0];
    int ans =  sum + sum_(arr + 1, size - 1);
    return ans;
}


int main()
{
    int arr[5] = {1, 2, 3, 4, 5};
    int size = 5;

    int ans = sum_(arr, size);
    cout << "The sum of array element is "<< ans;

}