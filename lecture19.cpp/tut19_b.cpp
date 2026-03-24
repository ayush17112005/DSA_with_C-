#include<iostream>
#include<vector>  // for using vector functionality
using namespace std;

int main(void)
{
    // Declaration of vector
    vector<int> v;

    // When we have done nothing with vector it's size and capacity should be zero
    cout << "Size--> "<<v.size()<<endl;
    cout << "Capacity--> "<<v.capacity()<<endl;

    // adding elements in vector
    v.push_back(10);
    cout << "Size--> "<<v.size()<<endl;
    cout << "Capacity--> "<<v.capacity()<<endl;

    v.push_back(20);
    cout << "Size--> "<<v.size()<<endl;
    cout << "Capacity--> "<<v.capacity()<<endl;


    v.push_back(30);
    // We the vector is full and we still add the element then double it's capacity
    cout << "Size--> "<<v.size()<<endl;
    cout << "Capacity--> "<<v.capacity()<<endl;

    // Now let's print the vector content
    cout << "The content of the vecot is--> ";
    for(int i:v){
        cout << i <<" ";
    }
    cout << endl;

    // Here also we can use v.at(i) {Random access}
    cout << "Element at index 2 is "<<v.at(2)<<endl;

    // We can also pop_back the elements(Ye peeche wale element ko nikal dega)
    v.pop_back();
    // Printing the element's after pop_back
    cout << "The content of the vecot after pop back--> ";
    for(int i:v){
        cout << i <<" ";
    }
    cout << endl;

    // We can also clear the vector
    cout<< "The capacity before clear the vector is "<<v.capacity()<<endl;
    cout << "The size before clear "<<v.size()<<endl;
     
    // Clear vector
    v.clear();
    cout << "The size of after clearing the vector "<<v.size()<<endl;
    cout << "The capacity after clearing the vector "<<v.capacity()<<endl;


}