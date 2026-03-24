// Selection Sort

#include <iostream>
using namespace std;

void input_array(int arr[], int size)
{
    for(int i = 0; i < size; i++)
    {
        cin >> arr[i];
    }
}


void printArray(int arr[], int size)
{
    for(int i = 0; i < size; i++)
    {
        cout << arr[i] << " ";
    }
}

void Selection_sort(int arr[], int size)
{
    int i, j, indexMin;
    for (i = 0; i < size - 1; i++)
    {
        indexMin = i;
        for (j = i + 1; j < size; j++)
        {
            if (arr[j] < arr[indexMin])
            {
                indexMin = j;
            }
        }
        // swap the minimum element found with the element at index 1;
        if(indexMin != i){
        swap(arr[i], arr[indexMin]);
        }
    }
}

int main(void)
{
    int arr[100];
    int size;
    cout << "Prompt the size of array? ";
    cin >> size;
    input_array(arr, size);
    Selection_sort(arr, size);
    printArray(arr, size);
}