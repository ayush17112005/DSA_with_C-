#include<iostream>
#include<map>
using namespace std;

bool validshuffle(string str1, string str2, string shuffle){

    int n1 = str1.size(); // size of str1
    int n2 = str2.size(); // size of str2

    int n = shuffle.size(); // size of shuffle string

    if(n != (n1 + n2)){
        return  false;
    }


    // we use unordered map to track the freq of each char
    map<char, int> freq;

    //Count the freq of each character in str1
    for(int i = 0; i < n1; i++)
    {
        freq[str1[i]]++;
    }

    //count the freq of each character in str2]
    for(int i = 0; i < n2; i++)
    {
        freq[str2[i]]++;
    }

    // a iterator through map
    map<char, int> :: iterator it = freq.begin();
    
    // if any of the character of shuffle string is not in the map retrun false;

    for(int i = 0; i < n; i++){

        while(it != freq.end()){

            if(shuffle[i] == it->first){
                freq[shuffle[i]]--;
            }
            it++;
        }

    }


      


    
}