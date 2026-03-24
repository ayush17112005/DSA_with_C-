#include<iostream>
using namespace std;

int getLength(char name[])
{
    int count = 0;
    for(int i = 0; name[i] != '\0'; i++)
    {
        count++;
    }
    return count;
}

bool checkPalindrome(char name[], int length)
{
 int start = 0;
 int end = length - 1;
    while(start <= end)
    {
        if(name[start] != name[end])
        {
            return 0;
        }
        else{
            start++;
            end--;
        }
    }
    return 1;
}

int main(void)
{
 char name[20];
 cout << "Enter string? ";
 cin >> name;
int len = getLength(name);
cout << "Palindrome or not "<< checkPalindrome(name, len);



}