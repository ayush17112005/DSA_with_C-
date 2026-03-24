// this for the different rows and column in 2-D array
#include<iostream>
using namespace std;

int main()
{
    int row, col;
    cout << "Enter row: ";
    cin >> row;
    cout << "Enter col: ";
    cin >> col;

    // creating a dynamic 2d array
    int **arr = new int *[col];
    for(int i = 0; i < col; i++)
    {
        arr[i] = new int[col];
    }

    // creation done

    // taking input
    for(int i = 0; i < col; i++)
    {
        for(int j = 0; j < row; j++)
        {
            cin >> arr[i][j];
        }
    }

    cout << endl;

    //printing array

    for(int i = 0; i < col; i++)
    {
        for(int j = 0; j < row; j++)
        {
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }

         // Free memory
     
    for(int i = 0; i < row; i++)
    {
        delete[] arr[i];
    }

        delete []arr;


}