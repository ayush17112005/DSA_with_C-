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

void bubbleSort(int arr[], int size)
{
    
    for (int i = 0; i < size - 1; i++)
    {
        bool swapped = false;
        for (int j = 0; j < size - i - 1; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                swap(arr[j], arr[j + 1]);
            }
            swapped = true;
        }
        // jab swap hona band ho jaye values bahar aa jao
        if(swapped == false)
        {
            break;
        }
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
    bubbleSort(arr, size);
    printArray(arr, size);

    return 0;
}
