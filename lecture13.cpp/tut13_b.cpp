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
            end = end - 1;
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


// AS OCCURENCE IS occur = lastoccurece - firstoccurence + 1;
int occurence(int arr[], int size, int key)
{
   int oCCUR = lastOcc(arr,  size, key)- firstOcc(arr,  size, key) +1;
   return oCCUR;
}


int main(void)
{
    int arr[5] = {0, 1, 1, 1, 5};
    cout << "The occurence of 1 is "<<occurence(arr, 5, 1);
}