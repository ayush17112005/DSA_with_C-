// Row-wise Sum and then find the largest row sum

#include<iostream>
using namespace std;

void Row_Sum(int arr[][4], int row, int column) 
{
    int sum = 0;
    for(int row = 0; row < 3; row++)
    {
        for(int column = 0; column < 4; column++)
        {
            sum = sum + arr[row][column];
        }
        cout << "Sum of row "<<(row + 1) << " is "<< sum << endl;
        sum = 0;
    }
}

int largest_ROW_SUM(int arr[][4], int row, int column)
{
    int maxi = INT16_MIN;
    int row_index = -1;
    
    for(int row = 0; row < 3; row++)
    {
        int sum = 0;
        for(int column = 0; column < 4; column++)
        {
            sum = sum + arr[row][column];
        }
        if(sum > maxi)
        {
        maxi = sum;
        row_index = row;
        }

 
    }
    cout <<"The maximum sum is "<< maxi<<endl;
    return  row_index;
}
    




int main(void)
{
 
    int arr[3][4];                
    
    cout << "Enter the elements"<<endl;
    for(int i = 0; i < 3; i++)   
    {
        for(int j = 0; j < 4; j++)
        {
            cin >> arr[i][j];
        }
    }
    cout << endl;


    
    cout << "Printing the elements"<<endl;
     for(int i = 0; i < 3; i++)
    {
        for(int j = 0; j < 4; j++)
        {
            cout << arr[i][j]<< " ";
        }
        cout << endl;
    }
    cout << endl;

    Row_Sum(arr, 3, 4);
    cout << "Row index is "<< largest_ROW_SUM(arr, 3, 4);
    

    return 0;
}