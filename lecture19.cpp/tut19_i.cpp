/*
Map-->Maps are associative containers that store elements in a mapped fashion. Each element has a key value and a mapped value. 
No two mapped values can have the same key values.

@)-->begin() – Returns an iterator to the first element in the map.
@)-->end() – Returns an iterator to the theoretical element that follows the last element in the map.
@)-->size() – Returns the number of elements in the map.
@)-->max_size() – Returns the maximum number of elements that the map can hold.
@)-->empty() – Returns whether the map is empty.
@)-->pair insert(keyvalue, mapvalue) – Adds a new element to the map.
@)-->erase(iterator position) – Removes the element at the position pointed by the iterator.
@)-->erase(const g)– Removes the key-value ‘g’ from the map.
@)-->clear() – Removes all the elements from the map.
*/

#include<iostream>
#include<map>
using namespace std;

int main(void)
{
    map<int, string> m;
    
    m[1] = "Ayuhs";
    m[2] = "loves";
    m[3] = "Shalini";


    // Inserting a new element
    m.insert({4, "eyes"});


    
    // Let's iterate through the map
    for(auto i:m){
        // This will print the key like(1 2 3)
        cout << i.first<<" ";
    }
    cout << endl;

    for(auto i : m)
    {
        cout << i.second<< " ";   // this will print the value
    }



    map<string, int> Mymap;
    Mymap["one"] = 1;
    Mymap["two"] = 2;
    Mymap["three"] = 3;

    // Get an iterator pointing to the first element in map
    map<string, int> :: iterator it = Mymap.begin();

    while(it != Mymap.end())
    {
        cout << "Key: " << it->first << ", Value: " << it->second<<endl;
        it++;
    }
}