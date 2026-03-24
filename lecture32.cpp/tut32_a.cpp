#include<iostream>
using namespace std;

void ReachHome(int src, int dest)
{
    cout << "Source "<<src << " Destination "<<dest << endl;
    //Base Case
    if(src == dest)
    {
        cout <<"Destination Arrived ";
        return;
    }

    //Processing- ek step aage badh jao
    src++;
    
    // Recursive function
    ReachHome(src, dest);
}


int main()
{
    int src = 1;
    int dest = 10;

    ReachHome(src, dest);
}