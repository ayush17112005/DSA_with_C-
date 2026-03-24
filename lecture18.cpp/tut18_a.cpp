#include <iostream>
using namespace std;

void input_array(int arr[], int size)
{
    for (int i = 0; i < size; i++)
    {
        cin >> arr[i];
    }
}

void printArray(int arr[], int size)
{
    for (int i = 0; i < size; i++)
    {
        cout << arr[i] << " ";
    }
}

void insertionSort(int arr[], int n)
{
    for (int i = 1; i < n; ++i)
    {
        int key = arr[i];
        int j;

        // Move elements of arr[0..i-1], that are greater than key, to one position ahead of their current position
        for (j = i - 1; j >= 0; --j)
        {
            if(arr[j] > key)
            {
            arr[j + 1] = arr[j];
            }
            
            else{ // ruk jao
                break;
            }
        }
        arr[j + 1] = key;
    }
}

int main(void)
{
    const int maxSize = 100;
    int arr[maxSize];
    int size;

    cout << "Enter the size of the array: ";
    cin >> size;

    if (size > maxSize)
    {
        cout << "Array size exceeds maximum capacity." << endl;
        return 1;
    }

    input_array(arr, size);
    insertionSort(arr, size);
    printArray(arr, size);

    return 0;
}