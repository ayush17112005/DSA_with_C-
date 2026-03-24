// Set-->
/*Sets are a type of associative container in which each element has to be unique because the value of the element identifies it. The 
values are stored in a specific sorted order i.e. either ascending or descending.

The std::set class is the part of C++ Standard Template Library (STL) and it is defined inside the <set> header file*/

#include<iostream>
#include<set>
using namespace  std;

int main(void)
{
    set<int> s;
     

    // Inserting the element it set
    s.insert(4);
    s.insert(0);
    s.insert(5);
    s.insert(16);

  // Printing set (Note it will print in sorted order)
  for(auto i:s)
  {
    cout << i <<" ";
  }
  cout<<endl;


  // Erasing element from set using iterator 
  set<int> :: iterator it;
  it = s.begin();   // initially it is pointing at the first element in set

  s.erase(it);    // element where it will be pointing will remove
    for(auto i:s)
  {
    cout << i <<" ";
  }
   cout << endl;






}