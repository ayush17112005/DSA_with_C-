#include <iostream>
using namespace std;

class Solution
{
    public:
        int subtract_Product_Sum(int n){
            int product = 1;
            int sum = 0;
            while(n != 0)
            {
                int digit = n%10;
                product = product * digit;
                sum = sum + digit;

                n = n/10;
            }
            int ans = product - sum;
            return ans;
        }
};
int main()
{
    Solution n;
    int answer = n.subtract_Product_Sum(12345);
    cout<<answer;
}

