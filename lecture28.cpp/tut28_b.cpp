#include<iostream>
using namespace std;

void update1(int n)
{
    n++;
}

void update2(int& n)        // Passing a reference variable
{
    n++;
}


int main()
{
    int a = 5;
    int b = 7;

    cout << "Before update a: "<<a<<endl;
    cout << "Before update b: "<<b<<endl;

    // Now let's use the upadtes fucntion and see which will work fine

    update1(a);
    update2(b);

    cout << "After update a: "<<a<<endl;
    cout << "After update b: "<<b<< endl;


    // After running we will see that update2 is working fine because here we are using pass by reference 
}