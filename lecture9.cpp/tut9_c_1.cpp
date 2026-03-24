#include<iostream>
using namespace std;

void swap(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}

void getArray(int arr[], int size)
{
    
    cout <<"function getArray call "<< endl;
    for(int i = 0; i < size; i++)
    {
        cin >> arr[i];
    }

}

int main()
{
    int size;
    cout<< "Promt the size of array: ";
    cin >> size;

    int arr[100];          // 100 arbitary sapce we have choosen because it's better to use arr[100] than arr[size]
    getArray(arr, size);

    // star and end are the index of  the swaping variable
    int start = 0;
    int end = size-1;
    while(start <= end)
    {
        swap(&arr[start], &arr[end]);
        start ++; 
        end --;
    }
    cout << "Reversed array is: ";
    for(int j = 0; j < size; j++)
    {
        cout << arr[j] << " ";
    }
    return 0;
}