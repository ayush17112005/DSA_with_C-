#include<iostream>
#include <algorithm>
using namespace std;


bool isSolution(int arr[], int size, int cows, int mid){
    // let's say only two cow= 1
    int cowCount = 1;
    int lastpos = arr[0];
    for(int i = 0; i < size; i++)
    {
        if(arr[i] - lastpos >= mid)
        {
            // things are fine
            cowCount += 1;
            
            // As the cowCount reaches the no of cows (means hamne saari cow place kr di aur apna kaam ho gya hai)
            if(cowCount == cows)
            {
                return true;
            }
}
        }
        return false;
    }



int aggresiveCows(int arr[], int size, int cows)
{
    sort(arr,  arr + size);
    int start = 0;
    int ans = -1;
    
    int maxi = -1; // it stores the maximum value for the search space
    for(int i = 0; i < size; i++)
    {
        maxi = max(maxi, arr[i]);

    }
    int end = maxi;
    int mid = start + (end - start)/2;
    while(start <= end)
    {
        if(isSolution(arr, size, cows, mid))
        {
            ans = mid;
            start = mid + 1;
        }
        else{
            end = mid - 1;
        }
        mid = start + (end - start)/2;

    }
    return ans;
}

int main(void){
    int arr[] = {1, 2, 3, 4, 6};
    int size = 5;
    int cows;
    cout << "Prompt the number of cows: ";
    cin >> cows;
    cout << aggresiveCows(arr, size, cows);
}
