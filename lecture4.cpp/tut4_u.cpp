#include <iostream>
using namespace std;

int main()
{
    int i = 4;
    for (i = 4; i >= 1; i--)
    {
        for (int j = 1; j <= 4; j++)
        {
            if (j >= i)
            {
                cout << j - i + 1;
            }
            else
            {
                cout << " ";
            }
        }
    
    // This line of code will print the aage wala triangle;
    int start = 4-i;
    while (start)
    {
        cout<<start;
        start --;
    }
    cout<<endl;
        
    }

    return 0;
}