#include<iostream>
using namespace std;

int countDistinctWays(int nStairs) {

    // Base case
    if(nStairs < 0)
        return 0;
    
    if(nStairs == 0)
        return 1;

    // Recurssinve relation
    int ans = countDistinctWays(nStairs - 1) + countDistinctWays(nStairs -2);

    return ans;
    
}

int main()
{
    int n;
    cout <<"Enter the no of stairs? ";
    cin >> n;

    int ans = countDistinctWays(n);
    cout << "The number of ways to clim the " << n << " stairs is "<< ans;

}