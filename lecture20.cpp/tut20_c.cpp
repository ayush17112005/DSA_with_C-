#include<iostream>
#include<vector>
using namespace std;
/*
vector<int> moveZero(vector<int> &v)
{
    int nonZeroIndex = 0;
  for(int i = 0; i < v.size(); i++)
    {
        if(v[i] != 0)
        {
            // Toh isko non zero index pe fek do
            v[nonZeroIndex] = v[i];
            nonZeroIndex ++;
        }
    }
    // Now fill the remaining positions with zeros
    while(nonZeroIndex < v.size())
    {
        v[nonZeroIndex] = 0;
        nonZeroIndex++;
    }
    return v;
}
*/



// Second login--> Effective logic
vector<int> moveZero(vector<int> &v){
    int i = 0;   
    for(int j = 0; j < v.size(); j++)
    {
        if(v[j] != 0)
        {
        swap(v[j], v[i]);
        i++;
        }
    }
    return v;
}



int main(void)
{
    vector<int> v = {2, 0, 1, 3, 0, 0};
    moveZero(v);
    for(auto i : v)
    {
        cout << i <<" ";
    }
}