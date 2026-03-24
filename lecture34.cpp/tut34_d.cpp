#include<iostream>
using namespace std;

void Bubble_sort(int *arr, int size)
{
    // base case --> already sorted
    if(size == 0 || size == 1)
    {
        return;
    }

    // solving one case--> largest element ko end mai rakh do
    for(int i = 0; i < size - 1; i++)
    {
        if(arr[i] > arr[i + 1])
            swap(arr[i], arr[i + 1]);
    }

    Bubble_sort(arr, size - 1);
}


int main()
{
    int arr[5] = {5, 4, 63, 2, 1};
    int size = 5;

    Bubble_sort(arr, size);

    // printing array
    for(int i = 0; i < size; i++)
    {
        cout << arr[i] << " ";
    }
}