#include<iostream>
using namespace std;

void reverseArray(int arr[], int size)
{
    for(int i = size-1; i >= 0; i--)
    {
        cout << arr[i] << " ";
    }
}

int main(void)
{
    int arr[] = {1, 2, 3, 4, 5,9};
    cout << "The reversed array is ";
    reverseArray(arr, 6);
    return 0;

}