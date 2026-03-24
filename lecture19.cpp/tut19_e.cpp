#include<iostream>
#include<stack>
using namespace std;

int main(void)
{
    // defining a stack
    stack<string> s;

    // We can use push fuction here
    s.push("Ayush");
    s.push("Shalini");    // as we push shalini after ayush so she will be the first memeber of stack(as "last is firsr")
  
     // let's chekck the top element
     cout <<"Top element in stack is "<<s.top()<<endl;

    s.pop(); // here shalini hi pehle nikelegi as last is the first out
    
    cout << "Top element is "<<s.top()<<endl;

    // Size of stack
    cout << "Size of stack is --> "<<s.size()<<endl;

    // We can also check it's empty or not
    cout << "Empty or not--> "s.empty()<<endl;


}