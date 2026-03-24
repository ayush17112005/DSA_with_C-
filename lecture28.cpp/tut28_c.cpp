#include<iostream>
using namespace std;

int getSum(int arr[], int n)
{
    int sum = 0;
    for(int i = 0; i < n; i++)
    {
        sum += arr[i];
    }
    return sum;
}


int main()
{
    int n;
    cout << "Prompt the size of array? ";
    cin >> n;

    // variable size array : Dynamic memory allocation of array
    int *arr = new int[n];

    // INPUT THE ARRAY
    for(int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    int ans = getSum(arr, n);

    cout << "Answer is "<<ans;
}