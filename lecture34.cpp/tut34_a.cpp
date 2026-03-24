#include<iostream>
#include<string>
using namespace std;

void reverse(string &s, int i, int j) // here we are using &s are playing with reference variable
{

    //let's print at each stage
    cout << "Call recieved for "<<s <<endl;



    // Base case
    if(i > j)
        return;

    // ek case solve kr lo
    swap(s[i], s[j]);
    i++;
    j--;

    // recurssive call
    reverse(s, i, j);
}


int main()
{
    string s = "Ayush";
    cout << endl;
    int i = 0;
    int j = s.length() - 1;
    cout << endl;
    reverse(s, i, j);
    cout <<"Reverse is "<<s;


}