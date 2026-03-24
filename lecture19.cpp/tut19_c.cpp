#include<iostream>
#include<deque>
using namespace std;

int main(void)
{
    // Defning a DQ
    deque<int> d;

    d.push_back(10);  // --> peeche se 10 dala
    d.push_front(20); // --> aage se 20 dala
    
    // Now let's print it (20 10 hona chaiye print as aage 20 hai aur peeche 10)
    for(int i:d)
    {
        cout << i <<" ";
    }
    cout << endl;

    // We can also pop the elements
    // d.pop_back();  //--> peeche se 10 niklega
    d.pop_front(); // --> aage se 20 niklega

// Printing after pop
cout << "After poping --> ";
        for(int i:d)
    {
        cout << i <<" ";
    }


// We can also do random access d.at();
// Like we can use everything that we use in vector


    
}