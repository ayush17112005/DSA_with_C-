#include<iostream>
using namespace std;

bool isSorted(int *arr, int size)
{
    // Base case
    if(size == 0 || size == 1)
        
        // Already sorted
        return true;
    
    // Recursive call
    if(arr[0] > arr[1])
        return false;
    
    else{
        bool remaining_Part = isSorted(arr + 1, size - 1);
            return remaining_Part;
    }
    

}


int main()
{
    int arr[5] = {1, 2, 3, 4, 5};
    int size = 5;

    // Check is it sorted?
    bool ans = isSorted(arr, size);
    cout << "Is sorted:"<< ans;
}