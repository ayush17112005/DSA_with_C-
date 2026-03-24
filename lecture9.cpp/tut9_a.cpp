#include<iostream>
using namespace std;

int  findMIN(int arr[], int size)
{
    int k = arr[0];
    for(int i = 1; i < size; i++)
    {
        if(k > arr[i])
        {
            k = arr[i];
        }
    }
    return k;
    
}

int findMax(int arr[], int size)
{
    int k = arr[0];
    for(int i = 1; i < size; i++)
    {
        if(k < arr[i])
        {
            k = arr[i];
        }

    }
    return k;
}

int main(void)
{
    int num[] = {2, 7, 9, 1, 8};
    int maxValue = findMax(num, 5);
    cout <<"The maximum value in the array is " << maxValue << endl;

    int minValue = findMIN(num, 5);
    cout <<"The minimum value  in array is " << minValue << endl;

}