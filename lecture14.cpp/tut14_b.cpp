#include<iostream>
using namespace std;

int pivotPOINT(int arr[], int size)
{

    int start = 0;
    int end = size - 1;
    int mid = start + (end - start) / 2;
    while (start < end)
    {
        if (arr[mid] >= arr[0])
        {
            start = mid + 1;
        }
        else
        {
            end = mid;
        }
        mid = start + (end - start) / 2;
    }
    return start;
}

int srsc(int arr[], int size, int key)    // search in rotated sorted array
{
    int start, end, mid;
    int pivot_point = pivotPOINT(arr, size);
    if(key >= arr[pivot_point] && key <= arr[size - 1]){
        start = pivot_point;
        end = size - 1;
    }
    else{
        start = 0;
        end = pivot_point - 1;
    }
    
    while(start <= end)
    {
        mid = start + (end - start)/2;
        if(key > arr[mid])
        {
            start = mid + 1;
        }
        else if (key < arr[mid]){
            end = mid - 1;
        }
        else{
            return mid;
        }
    }
return -1;
}
int main(void)
{
    int arr[] = {7, 9, 1, 2, 3};
    int size = 5;
    int key;
    cout << "Prompt the key? ";
    cin >> key;
    cout <<"Pivot point is: ";
    cout << pivotPOINT(arr, size)<<endl;
    cout << key<<" is present at the index "<< srsc(arr, size, key);
}