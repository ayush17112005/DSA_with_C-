#include<iostream>
#include<vector>
#include<map>
using namespace std;

bool uniqueOccu(vector<int> &nums, int size)
{
    map<int, int> count;
    for(int i = 0; i < size; i++)
    {
        count[nums[i]]++;
    }

    for(auto i : count)
    {
        for(auto j : count)
        {
            if(i.second == j.second && i != j)
            {
                return false;
            }
        }
    }
    return true;

}

int main(void)
{
    vector<int> nums = {1, 2, 2, 3, 3, 3, 1};
    int size = nums.size();

    bool isUnique = uniqueOccu(nums, size);
    cout << "Are there unique occurrences? " << (isUnique ? "Yes" : "No") << endl;
}