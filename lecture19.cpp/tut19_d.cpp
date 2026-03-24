#include<iostream>
#include<list>  // for using list
using namespace std;

int main(void)
{
    // Declaring list
    list<int> l;

    // We can also copy the list l in new list
    list<int> n(l);  //--> n is the copy of l

    // We can also do something like this
    list<int> ayush(5, 100);  // ayush is the list jiska size 5 hai aur saare element 100 hai
    // Let's print the list ayush

    cout << "Printing the list ayush--> ";
    for(int i : ayush){
        cout << i <<" ";
    }
cout << endl;
    // we can use push_back and push_front
    l.push_back(10);
    l.push_back(5);
    l.push_back(50);
    l.push_front(20);

    // We can't do random access in list like l.at(i) it's invalid in the case of list

    // we can also print the content of list
    for(int i:l)
    {
        cout << i <<" ";
    }
    cout << endl;

    // We can find the size of list by using the size fun
    cout << "Size of list is "<<l.size()<<endl;

    // We can also use pop functions
    l.pop_back(); // -->ye sabse peeche wala element nikalega
    l.pop_front(); // --> ye sabse aage wala element nikalega

    // Let's print after popping 
    cout << "List after pooping:) ";
    for(int i : l){
        cout << i << " ";
    }
    cout << endl;

    // We can also erase the list element
    l.erase(l.begin());

    // Let's print after erasing
    cout << "List after erasing:) ";
    for(int i : l){
        cout << i << " ";
    }
    cout << endl;
    
}