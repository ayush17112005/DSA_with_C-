#include<iostream>
using namespace std;

// Implementing the linear search--->
bool search(int arr[], int size, int key)  // --> key is the element we are searching for
{
    for(int i = 0; i < size; i++)
    {
        if(arr[i] == key)
        {
            return true;    
        }
    }
    return false;
}

int main(void)
{
    int key;
    cout << "What are you searching for: ";
    cin >> key;
    int numbers[] = {10, 5, -2, 4, 1, 8, 10, 16, 20};

    // Searching for the key
    bool found = search(numbers, 9, key);
    if(found)
    {
        cout <<"Key is present";
    }
    else{
        cout <<"Error! 404 Not Found";
    }
}

