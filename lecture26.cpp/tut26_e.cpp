#include<iostream>
using namespace std;

int getSum(int arr[], int size)      // actually it is int getSum(int * arr, int size); like the address of the first memory block will pass
{
    cout << "Size: "<< sizeof(arr)<<endl;    // Here it will not print the array size here it wil  print the pointer  size
    int sum = 0;
    for(int i = 0; i < size; i++)
    {
        sum = sum + arr[i];
    }
    return sum;
}

int main()
{
    int arr[5] = {1, 2, 3, 4, 5};
    cout << "Sum is "<<getSum(arr, 5);

    // Because the game is all of pointer and the size acutually we can do something like this
    cout  << endl;
    cout << "Sum is " << getSum(arr + 2, 2);   // so arr + 2 means we are pointing at element 3 then we specify size 2 means we are going up to element 4 so they adds up to give 7
    
}