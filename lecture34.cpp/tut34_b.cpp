#include<iostream>
using namespace std;

bool check_palin(string &s, int i, int j)
{
    // Base case
    if(i > j)
        return true;

    if(s[i] != s[j])
    {
        return false;
    }
    else{
        // recurssive call
        return check_palin(s, i+1, j-1);
    }
}



int main()
{
    string str = "abbccbba";
    bool ans = check_palin(str, 0, str.length() - 1);

    if(ans)
    {
        cout << "Is palindrome";
    }
    else{
        cout << "Is not palindrome";
    }
}