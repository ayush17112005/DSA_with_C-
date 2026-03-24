#include<iostream>
using namespace std;

int firstOcc(int arr[], int size, int key)
{
    int start = 0;
    int end = size - 1;
    int mid = start + (end - start)/2;
    int ans;
    while(start <= end)
    {
        if(arr[mid] == key)
        {
            ans = mid;
            end = mid - 1;
        }
        else if(key > arr[mid]){
            start = mid + 1;
        }
        else{
            end = end - 1;
        }
        mid = start + (end - start)/2;
    }
    return ans;
}

int lastOcc(int arr[], int size, int key)
{
    int start = 0;
    int end = size - 1;
    int mid = start + (end - start)/2;
    int ans;
    while(start <= end)
    {
        if(arr[mid] == key)
        {
            ans = mid;
            start = mid + 1;
        }
        else if(key > arr[mid])
        {
            start = mid + 1;
        }else{
            end = end - 1;
        }
        mid = start + (end - start)/2;
    }
    return ans;
}

int main(void)
{
    int arr[] = {0, 1, 1, 1, 3, 3, 3, 3, 3, 6, 6, 9, 9};
    cout << "First occurence is "<<firstOcc(arr, 13, 3)<<endl;
    cout << "Last occurence of 1 is "<<lastOcc(arr, 13, 3)<<endl;
}