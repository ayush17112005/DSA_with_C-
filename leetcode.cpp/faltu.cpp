// Online C++ compiler to run C++ program online
// for calculating the all the possible substring
#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;


int main() {
    string s = "ayaxzfbjbkrxiri";
    int len = s.length();
    for(int i = 0; i < len; i++)
    {
        for(int j = len - i; j > 1; j--)
        {
            string s1 = s.substr(i, j);
            cout << s1 << endl;
        }
    }

}
