#include<iostream>
#include<map>
#include<unordered_map>
using namespace std;

int main(){
    unordered_map<string, int> m;
    
    //first method of insertion in map
    pair<string, int> p1 = make_pair("mera", 2);
    m.insert(p1);

    //second way of insertion
    pair<string, int> p2("naam", 1);
    m.insert(p2);

    //third way of insertion 
    m["ayush"] = 1;

    //Search
    cout << m["mera"] << endl;
    cout << m.at("ayush") << endl;

  //  cout << m.at("unknown") << endl;  //here we are trying to access the string "unknown" that we had 
                                        //never inserted so this will give error

    cout << m["unknown"] << endl;  // same thing we are doning here at we did on line 24 but this time 
                                   // the we are using different syntax of accessing so it will create a 
                                   // string with 0 i.e ("unknow", 0);

    //size
    cout << "size is "<< m.size() << endl;

    //to check presence
    cout << "Prsence" << " " << m.count("bro") << endl;  // if present then output = 1 if not present then out = 0;


    //erase 
    m.erase("naam");
    cout << "New Size after erazing " << m.size()<< endl;

    //traversing using
    for(auto i : m){
        cout << i.first << " " << i.second << endl;
    } cout << endl;

    //Traversing using iterator
    unordered_map<string, int> :: iterator it = m.begin();
    while (it != m.end()) 
    {
        cout << it->first << " " << it->second << endl;
        it++;
    }
    
}