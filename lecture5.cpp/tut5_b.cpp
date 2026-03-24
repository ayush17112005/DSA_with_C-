#include<iostream>
using namespace std;

int main(void)
{
    int n1 = 0;
    int n2 = 1;
    int _num, sum;
    cout << "Prompt the input:-) ";
    cin >> _num;
    // Printing the first two numbers of fibonacci series
    cout << n1 <<" " <<n2 << " ";
    for(int i = 1; i <= _num; i++)
    {
        sum = n1 + n2;
        n1 = n2;
        n2 = sum;
        cout << sum <<" ";
    }
    cout << endl;
    cout<<"The "<<_num<<"th number of fibonacci series is "<<sum;

  

    
    
}