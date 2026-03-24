#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

bool check(vector<int> &nums)
{
    int size = nums.size();
    int count = 0;
    for(int i = 1; i < nums.size(); i++)
    {
        if(nums[i - 1] > nums[i]){
            count ++;
        }
    }
    if(nums[size - 1] > nums[0]){
        count ++;
    }

    if(count <=1){
        return true;
    }else{
        return false;
    }
}


int main(void){

    vector<int> nums = {1, 1, 1};
    cout << check(nums);



    return 0;
}