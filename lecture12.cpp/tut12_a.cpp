// Algorthim for binary search

#include<iostream>
using namespace std;

int binarySearch(int arr[], int size, int key)
{
    int start = 0;
    int end = size - 1;
    int mid;
    mid = start + (end - start)/2;
    while(start <= end)
    {
        if(arr[mid] == key)
        {
            return mid;
        }
        // Jump to the right part
        else if(key > arr[mid])
        {
            start = mid + 1;
            
        }
        else{   // jump to the left
            end = mid - 1;
        }
       mid = start + (end - start)/2;
    }
    return -1;
}

int main(void)
{
    int evenArray[] = {2, 4, 6, 8, 10, 18};
    int oddArray[] = {1, 3, 5, 7, 9};
    int evenINDEX = binarySearch(evenArray, 6, 18);
    int oddINDEX = binarySearch(oddArray, 5, 5);

    cout <<"The key is at the index "<< evenINDEX << endl;
    cout<<"The key is at the index "<< oddINDEX << endl;

}