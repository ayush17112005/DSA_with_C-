// Searching and element in 2-D array
#include<iostream>
using namespace std;

// Searching the element
bool isPresent(int arr[][4], int target, int row, int column) 
{
    // We need to specify the column size when passing a 2-D array as a parameter
    // how do we know that what to fill in column size for that wait for the upcoming 2 lectures
    for(int row = 0; row < 3; row++)
    {
        for(int column = 0; column < 4; column++)
        {
            if(arr[row][column] == target)
            {
                return true;
            }
        }
    }
    return false;
}



int main(void)
{
    int arr[3][4];

    // Inputing an array
    for(int row = 0; row < 3; row++)
    {
        for(int column = 0; column < 4; column++)
        {
            cin >> arr[row][column];
        }
    }

    // Input the target element
    int target;
    cout <<"Enter the target element? ";
    cin >> target;


    if(isPresent(arr, target, 3, 4))
    {
        cout << "Found";
    }
    else{
        cout << "Not found";
    }
}