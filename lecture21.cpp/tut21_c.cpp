#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

vector<int> add(vector<int> &num1, vector<int> &num2)
{
    vector<int> sum_of_Vector;
    int size1 = num1.size();  // size of num1
    int size2 = num2.size(); // size of num2
    int carry = 0; 
    int sum = 0;
    int ones_digit = 0;   // like 12 me ones digti 2 hai agar (6 + 6) = 12 hai toh 1 toh carry ho jayegi and 2 hum push_back kr denge
    int n = size1 - 1;  // Last index of num1
    int m = size2 - 1; // Last index of num2
    while(m >= 0 || n >= 0)
    {
        if(n < 0){
            num1[n] = 0;
            sum = num1[n] + num2[m] + carry;
        }
        else if(m < 0)
        {
            num2[m] = 0;
            sum = num1[n] + num2[m] + carry;
        }
        else{
            sum = num1[n] + num2[m] + carry;
        }
        if(m <= 0 && n <= 0)
        {
            sum_of_Vector.push_back(sum);
            
        }
        else{
        carry = sum / 10;
        ones_digit = sum % 10;
        sum_of_Vector.push_back(ones_digit);
        }
        m--;
        n--;

    }
    reverse(sum_of_Vector.begin(), sum_of_Vector.end());
    return sum_of_Vector;
    
}


int main()
{
    vector<int> num1 = {1, 2, 3};
    vector<int> num2 = {1};
    vector<int> s = add(num1, num2);
    cout <<"Sum of array is ";
    for(auto i : s)
    {
        cout << i;
    }
}