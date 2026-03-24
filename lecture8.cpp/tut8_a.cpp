// Ek tuccha sa calculator wala programme

#include<iostream>
using namespace std;
int main(void)
{
    int a, b;
    cout << "Prompt a: ";
    cin >> a;
    cout << "Prompt b ";
    cin >> b;
    
    char op;   // op for operation
    cout << "Operation: ";
    cin >> op;
    switch (op)
    {
        case '+': cout << a + b << endl; break;
                
        case '-': cout << a - b <<endl; break;

        case '*': cout << a * b <<endl; break;

        case '/': cout << a/b <<endl; break;

        case '%': cout << a%b << endl; break;

        default : cout << "Chal bhosdike";
    }
}