// Love babbar dsa sheet problem to find the largest palindrome substring exit in string
#include<iostream>
#include<algorithm>
#include<vector>
#include<string>
using namespace std;

bool compareByLength(string &a,  string &b)
    {
        return a.length() < b.length();
    }
    
    bool check_Palin(string s)
    {
        int i = 0;
        int j = s.length() - 1;
        while(i <= j)
        {
            if(s[i] != s[j])
            {
                return false;
            }
            i++;
            j--;
        }
        
        return true;
        
    }
    
    string longestPalin (string s)
    {
        // to hold the palindrome string
        vector<string> v;
        int len = s.length();
       
     for(int i = 0; i < len; i++)
     {
        for(int j = len - i; j > 1; j--)
        {
            string s1 = s.substr(i, j);
            if(check_Palin(s1))
            {
                v.push_back(s1);
            }
        }
        
        
     }
        sort(v.begin(), v.end(), compareByLength);
        int lv = v.size(); // size of the vector
        if(lv == 1 && v[0].length() > 1)
        {
            return v[0];
        }
        else if(lv > 1)
        {
            return v[lv - 1];  // print the last as that is the largest
        }
        else
        {
            return s.substr(0, 1);
        }
       
      
    }

    int main()
    {
        string s = "forgeeksskeegfor";
        string ans = longestPalin(s);

        cout << ans;
    }