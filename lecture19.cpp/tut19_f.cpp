#include<iostream>
#include<queue>
using namespace std;

int main()
{
    queue<string> q;

    // We can push the things in
    // Note--> The concept is first in first out

    q.push("Ayush");
    q.push("Shalini");

    // is baar fist element ayush hoga 
    cout << "Fist element "<<q.front()<<endl;   // --> ans should be ayush

    // let's pop the element
    q.pop();   // means ayush pop ho gya hoga

    cout << "Now first element is "<<q.front()<<endl;


    // We can also calculate size using q.size()
    
}