#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main()
{
    vector<vector<int>> in = {{1, 3}, {2, 6}, {8, 10}, {15, 18}};

    sort(in.begin(), in.end());

    cout << in[0].size();
}