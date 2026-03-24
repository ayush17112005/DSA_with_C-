#include<iostream>
#include<array>    // --> for using STL array
using namespace std;

int main(void)
{
    // Declaration & initialization of STL array
    array<int, 4> a = {1, 2, 3, 4};
  
    // we can find size of array by using...
    int size = a.size();

    // We can also transverse through the array and print it
    for(int i = 0; i < a.size(); i++)
    {
        cout << a[i] <<" ";
    }
    cout << endl;

    // We can also print the element of any index
    cout <<"Element at index 2 is "<< a.at(2)<<endl;   // this will print the array element at index 2;

    // We can check whether the array is empty or not
    cout <<"Array is empty "<<a.empty()<<endl;


    // we can also do
    cout << "First element "<<a.front()<<endl;
    cout << "Last element "<<a.back()<<endl;


}