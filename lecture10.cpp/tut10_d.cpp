#include<iostream>
using namespace std;

int main()
{
    int arr[] = {1, 2, 3, 4, 5};
    int p = 12;
    int size = 5;
    for(int i = 0; i < size; i++)
    {
        for(int j = i+1; j < size; j++)
        {
            for(int k = j+1; k < size; k++)
            {
                if((arr[i] + arr[j] + arr[k]) == p)
                {
                    cout << arr[i] << " " << arr[j] << " " << arr[k] << endl;
                }
            }
        }
    }
}