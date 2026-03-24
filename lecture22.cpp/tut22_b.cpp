// Reverse the string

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
// Just swap the first and last and then update start and end
void reverse_String(char string[], int n){
    n = getLength(string);
    int start = 0;
    int end = n - 1;
    while(start <= end){
        // Swap first and last then update the values of start and end.
        swap(string[start++], string[end--]);
    }

}

int main()
{
    char name[20];
    // char *name;  --> This we can also write.
    cout <<"Enter string--> ";
    cin >> name;
    int length = getLength(name);
    reverse_String(name, length);
    cout << name;

}