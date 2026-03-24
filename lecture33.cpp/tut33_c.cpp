#include<iostream>
using namespace std;

void print(int *arr, int size)
{
    for(int i = 0; i < size; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl << endl;
}


bool isFound(int *arr, int size, int key)
{
    // Let's print and see how it looks like 
    print(arr, size);

    // Base case
    if(size == 0)
        return false;
    

    // Recurssive Funtion
    if(key == arr[0])
        return true;

    else{
        bool remaining_Part = isFound(arr + 1, size - 1, key);
            return remaining_Part;
    }
}


int main()
{
    int arr[5] = {1, 4, 3, 11, 6};
    int size = 5;

    int key;
    cout <<"Enter the key? ";
    cin >> key;

    bool hai_kya = isFound(arr, size, key);
    cout << "Is found "<<hai_kya;
}