// 2-Dimensional Array...
#include<iostream>
using namespace std;

int main(void)
{
    // Declaring 2-D array
    int arr[3][4];                // 3- column, 4- row

    // Input 2-D array
    /*
    for(int i = 0; i < 3; i++)   --> row wise input   NOTE: i is row and j is column
    {
        for(int j = 0; j < 4; j++)
        {
            cin >> arr[i][j];
        }
    }
    cout << endl;
*/

     for(int i = 0; i < 4; i++)           // --> column wise input
    {
        for(int j = 0; j < 3; j++)
        {
            cin >> arr[j][i];
        }
    }

    // output 2-D array
    
       for(int i = 0; i < 3; i++)
    {
        for(int j = 0; j < 4; j++)
        {
            cout << arr[i][j]<< " ";
        }
        cout << endl;
    }
    cout << endl;
    

    return 0;
}