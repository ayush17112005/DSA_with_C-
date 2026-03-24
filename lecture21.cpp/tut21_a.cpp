// A medium level question on array

#include<iostream>
#include<vector>
using namespace std;

void roated_around_k(vector<int> &num, int k)  // k --> like humko kitna shift krna hai
{
    vector<int> temp(num.size());  // --> size of vector temp is num.size() [same size :)]

    for(int i = 0; i < num.size(); i++)
    {
        temp[(i + k) % num.size()] = num[i];   // --> Cyclic way me vector ko shift karne ka method (dry run this for better understanding)

    }

    // Copying temp to num
    num = temp;
    
}

int main(void)
{
    vector<int> v = {1, 2, 3, 4, 5, 6};
    roated_around_k(v, 3);
    for(auto i : v){
        cout << i <<" ";
    }
}