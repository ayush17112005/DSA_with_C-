#include <iostream>
using namespace std;

int findPeak(int arr[], int size)
{
    // we will use binary search for finding peak
    int start = 0;
    int end = size - 1;
    int mid = start + (end - start) / 2;
    while (start < end)
    {
        if (arr[mid] < arr[mid + 1])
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

int main(void)
{
    int arr[] = {1, 2, 3, 4, 5, 4, 3, 2, 1};
    int size = 9;
    int peak_element_index = findPeak(arr, size);
    cout <<"Mountain element is at index "<<peak_element_index;
}