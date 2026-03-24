#include<iostream>
using namespace std;

int partition(int *arr, int start, int end)
{
    int pivot = arr[start];  // let's consider starting element as a pivot element

    int cnt = 0;
    for(int i = start + 1; i <= end; i++)
    {
        if(arr[i] <= pivot){
            cnt++;
        }
    }


    int pivotIndex = start + cnt;  // placing pivot at the right position
    swap(arr[pivotIndex], arr[start]);

    // left and right wala part sambhal lete hai
    int i = start;
    int j = end;
    while(i < pivotIndex && j > pivotIndex)
    {
        if(arr[i] < pivot){
            i++;
        }
        
        if(arr[j] > pivot){
            j--;
        }

        if(i < pivotIndex && j > pivotIndex){
            swap(arr[i++], arr[j--]);
        }
    }

    return pivotIndex;
}




void quickSort(int *arr, int start, int end)
{
    // Base case
    if(start >= end)
        return;

    // partition kar do
    int par = partition(arr, start, end);

    //left wala sort karo
    quickSort(arr, start, par - 1);

    // right wala sort karo
    quickSort(arr, par + 1, end);
}


int main()
{
    int arr[5] = {4, 1, 3, 9, 7};
    int size = 5;

    quickSort(arr, 0, size - 1);

    // Print array
    for(int i = 0; i < size; i++)
    {
        cout << arr[i] << " ";
    }
}