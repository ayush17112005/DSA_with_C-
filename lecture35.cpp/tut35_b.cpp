// Count inversion using merge sort
#include <iostream>
using namespace std;


long long int merge(long long int *arr, int start, int end)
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
    long long int cnt = 0; // for inversion count
    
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
            cnt = cnt + mid - index1 + 1;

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

    return cnt;
    
    delete []first;
    delete []second;


}

long long int mergeSort(long long int *arr, int start, int end)
{
    long long int cnt = 0;
    // Base case
    if(start >= end)
    {
        return cnt;
    }
    int mid = start + (end - start)/2;
    // Left wala sort karo
    cnt = cnt + mergeSort(arr, start, mid);

    // right wala sort karo
    cnt = cnt + mergeSort(arr, mid + 1, end);

    //merge karo
    cnt = cnt  + merge(arr, start, end);
    
    return cnt;

}

long long int coutnInversion(long long int *arr, long long int size)
{
    return mergeSort(arr, 0, size - 1);
}


int main()
{
    long long int arr[] = {4, 3, 2, 1};
    long long int size = 4;
    long long int ans = coutnInversion(arr, size);
    cout << ans;
}
