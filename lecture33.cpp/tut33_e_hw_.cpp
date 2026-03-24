// Finding first and last using recurssion
#include<iostream>
using namespace std;

int first_Occur(int *arr, int size, int start, int end, int key)
{
    int mid = start + (end - start)/2;
    
    // Base case
    if(start > end)
        return -1;
    
    if(arr[mid] == key && arr[mid - 1] != key)
    {
        return mid;
    }

    // Recurssive case
    if(arr[mid] == key)
    {
        return first_Occur(arr, size, start, mid - 1, key);
    }
    else if(key < arr[mid])
    {
        return first_Occur(arr, size, start, mid - 1, key);
    }
    else
    {
        return first_Occur(arr, size, mid + 1, end, key);
    }

}

int last_Occur(int *arr, int size, int start, int end, int key)
{
    int mid = start + (end - start)/2;

    // Base Case
   if(start > end)
        return -1;
    
    if(arr[mid] == key && arr[mid + 1] != key)
    {
        return mid;
    }

    // Recurssive call
    if(arr[mid] == key)
    {
        return last_Occur(arr, size, mid + 1, end, key);
    }
    else if(key < arr[mid])
    {
        return last_Occur(arr, size, start, mid - 1, key);
    }
    else
    {
        return last_Occur(arr, size, mid + 1, end, key);
    }

}

int main()
{
    int arr[] = {0, 1, 1, 1, 3, 3, 3, 3, 3, 6, 6, 9, 9};
    int size = 13;

    int firsOc = first_Occur(arr, 13, 0, 12, 9);
    int lastOc = last_Occur(arr, 13, 0, 12, 9);

    cout << "First Occurence is "<<firsOc<<endl;
    cout << "Last Occurence is "<< lastOc<<endl;
}







































