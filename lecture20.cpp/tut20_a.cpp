#include<iostream>
#include<vector>
using namespace std;

void reverseArray(vector<int> &nums, int size)  // --> We have to pass the vector by reference.
{
    int i = 0;
    int j = size - 1;
    while(i <= j)
    {
        swap(nums[i], nums[j]);
        i++;
        j--;
    }
}

int main(void)
{
    vector<int> nums = {1, 2, 3, 4};
    int size = nums.size();
    reverseArray(nums, size);
    cout<<"Reverse Array is --> ";
    for(auto i : nums)
    {
        cout << i << " ";
    }
} 
