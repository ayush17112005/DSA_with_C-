#include<iostream>
using namespace std;



// int getMax(int &x, int &y)     
// {
//     /* here we are using the reference variable so there will be no copy form at the time of function call but
//     the performance will hit by function call*/
//     return (x > y) ? (x) : (y);
// }


// so let's make the getMax function inline
inline int getMax(int a, int b)
{
    return (a > b) ? (a) : (b);
}


int main()
{
    int a = 1;
    int b = 2;
    int ans = getMax(a, b);

    cout << ans;
}





/*
Inline Function : C++ provides inline functions to reduce the function call overhead. An inline function is a 
function that is expanded in line when it is called. When the inline function is called whole code of the inline 
function gets inserted or substituted at the point of the inline function call. This substitution is performed by 
the C++ compiler at compile time. An inline function may increase efficiency if it is small.
*/