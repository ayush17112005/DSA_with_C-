#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
/*
vector<int> merge_sorted_array(vector<int> &num1, vector<int> &num2)
{
    vector<int> merge;
    for(auto i : num1){
        merge.push_back(i);
    }
    for(auto j : num2){
        merge.push_back(j);
    }    
    sort(merge.begin(), merge.end());
    return merge;
    
}
*/

// Second logic ---> This is an effective logic jaha hame alag se sorting nhi karni padti hai
vector<int> merge_sorted_array(vector<int> &num1, int size1, vector<int> &num2, int size2)
{
    vector<int> merge;  // Vector that will hold the merge sortd array
    int i = 0; // Starting of vector num1
    int j = 0; // Starting of vector num2
    while(i < size1 && j < size2)
    {
        if(num1[i] <= num2[j])
        {
            merge.push_back(num1[i]);
            i++;

        }
        else{
            merge.push_back(num2[j]);
            j++;
        }
    }
    while (i < size1)
    {
       merge.push_back(num1[i]);
       i++;
    }
    while (j < size2)
    {
        merge.push_back(j);
        j++;
    }
    return merge;
    
    
}

int main(void)
{
    vector<int> num1 = {20, 18, 17, 12};
    int size1 = num1.size();
    vector<int> num2 = {5, 6, 7, 8};
    int size2 = num2.size();
    vector<int> merge = merge_sorted_array(num1, size1, num2, size2);
    cout <<"Merge sorted array--> ";
    for(auto i : merge)
    {
        cout << i <<" ";
    }
    
}