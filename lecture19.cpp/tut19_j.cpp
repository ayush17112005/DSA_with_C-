#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;

int main(void)
{
    vector<int> v = {1, 4, 6, 8, 10, 23, 45};

    // Binary search
    cout<<"Searching 6-->"<<binary_search(v.begin(), v.end(), 6)<<endl;

    // Max
    int a = 3; 
    int b = 5; 
    cout<<"Maximum element is " <<max(a, b)<<endl;
    cout<<"Minimum element is "<<min(a, b)<<endl;


    // Finding the maximum element is vector
    vector<int> :: iterator it = max_element(v.begin(), v.end());
    vector<int> :: iterator itr = min_element(v.begin(), v.end());
    cout << "Maximum element is "<<*it<<endl;   
    cout << "Minimum element is "<<*itr<<endl;


    // We can even reverse the vector using reverse function
    reverse(v.begin(), v.end());
    cout<<"Reversing the order--> ";
    for(auto i : v)
    {
        cout << i <<" ";
    } 

    cout<<endl;

    // we can sort the array
    vector<int> v1 = {7, 5, 9, 4, 6, 3, 2, 0, 4, 7};
    sort(v1.begin(), v1.end());
    
    cout<<"Sorint --> ";
    for(auto i : v1)
    {
        cout << i <<" ";
    } 

    cout<<endl;
    




 
}