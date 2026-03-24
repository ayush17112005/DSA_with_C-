#include<iostream>
#include<queue>
using namespace std;

int main(void)
{
    // max heap
    priority_queue<int> maxi;   // means jab bhi isme se element bahar nikalenge wo element greatest hoga 

    // min heap
    priority_queue<int, vector<int>, greater<int> > mini; // means jab bhi isme se element bahar nikalenge wo element lowest hoga 

    maxi.push(1);
    maxi.push(2);
    maxi.push(3);
    maxi.push(4);
    maxi.push(5);
    maxi.push(6);

    // We can find size as
    int n = maxi.size();
    cout << "Size--> "<<n <<endl;

    for(int i = 0; i < n; i++)
    {
        cout<<maxi.top()<<" ";
        maxi.pop();
    }
    cout <<endl;



    // Let's do the same with mini;
    
    mini.push(1);
    mini.push(2);
    mini.push(3);
    mini.push(4);
    mini.push(5);
    mini.push(6);

    int m = mini.size();
    for(int i = 0; i < m; i++)
    {
        cout<<mini.top()<<" ";
        mini.pop();
    }
}