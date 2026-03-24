#include<iostream>
using namespace std;

        void printArray(int arr[], int size)
        {
            cout << "Printing the array "<<endl;
            for(int i = 0; i < size; i++)
            {
                cout << arr[i] << " ";
            }
        }
int main()
{
    int arr[] = {1, 0, 1, 1, 0, 0, 1};
     int size = 7;
    int left = 0;
    int right = size - 1;
    while(left <= right)
    {
       while(arr[left] == 0 && left < right){
        left++;
       }
       while (arr[right] == 1 && left < right)
       {
        right --;
       }
      // if we are here it means arr[i] == 1; and arr[j]== 0 so
      if(left < right){
      swap(arr[left], arr[right]);
      left++; right--;
      }
       
       

    }
    printArray(arr, size);
    
}