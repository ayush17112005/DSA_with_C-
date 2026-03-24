#include<iostream>
using namespace std;



void merge(int *arr, int start, int end)
{
    int mid = start + (end - start)/2;
    int len1 = mid - start + 1;
    int len2 = end - mid;

    // Creating two new arrays
    int *first = new int[mid - start + 1];    // size of first array is len1
    int *second = new int[end - mid];  // size of second array is len2

    // copy values;
    for(int i = 0; i < len1; i++)
    {
        first[i] = arr[start + i];
    }

    for(int i = 0; i < len2; i++)
    {
     second[i] = arr[mid + 1 + i];
    }

    //merging arrays
    int index1 = 0; // starting index of first
    int index2 = 0; // starting index of second
    int mergeIndex = start; // index for merging into original array
    
    while(index1 < len1 && index2 < len2)
    {
        if(first[index1] < second[index2])
        {
            arr[mergeIndex] = first[index1];
            mergeIndex++;
            index1++;
        }
        else
        {
            arr[mergeIndex] = second[index2];
            mergeIndex++;
            index2++;

        }
    }

    while(index1 < len1)
    {
        arr[mergeIndex] = first[index1];
        mergeIndex++;
        index1++;

    }

    while (index2 < len2)
    {
        arr[mergeIndex] = second[index2];
        mergeIndex++;
        index2++;
    }
    
    delete []first;
    delete []second;


}

void mergeSort(int *arr, int start, int end)
{
    // Base Case
    if(start >= end)
    {
        return;
    }

    int mid = start + (end - start)/2;

    //Left wala part sort kro
    mergeSort(arr, start, mid);

    // Right wala part sort karo
    mergeSort(arr, mid + 1, end);

    // and merge the two sorted half
    merge(arr, start, end);
}

int main()
{
    int arr[] = {38, 27, 43, 3, 9, 82, 10};
    int size = 7;
    int start = 0;
    int end = size - 1;
    mergeSort(arr, start, end);

    // Printing array
    for(int i = 0; i < size; i++)
    {
        cout << arr[i] << " ";
    }
}


