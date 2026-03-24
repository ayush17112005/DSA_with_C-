#include<iostream>
using namespace std;

void print(int *arr, int size, int start, int end)
{
    for(int i = start; i <= end; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl << endl;
}

bool binarySearch(int *arr, int size, int start, int end, int key)
{
    // let's print and how it looks line
    print(arr, size, start, end);

    int mid = start + (end - start)/2;
    // Base Case

    // If element not found
    if(start > end)
        return false;
    
    // If element found
    if(arr[mid] == key)
        return true;

        

    if(arr[mid] > key)
    {
        // Left half mai search maaro
        return binarySearch(arr, size, start, mid - 1, key);
   
    }
    else
    {
        return binarySearch(arr, size, mid + 1, end, key);
        // Right half mai search maro
     
    }




}


int main()
{
    int arr[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int size = 10;
    int key;
    cout <<"Enter the key?";
    cin >> key;

    int start = 0;
    int end = size - 1;

    bool ans = binarySearch(arr, size, start, end, key);
    if(ans)
    {
        cout << "Present";

    }
    else
        cout << "Absent";
}