#include<iostream>
using namespace std;

class kQueue{
    public:
    int n;
    int k;
    int *front;
    int *rear;
    int *arr;
    int freeSpot;
    int *next;


    public:
    kQueue(int n, int k){
        this->n = n;
        this->k = k;
        front = new int[k];
        rear = new int[k];
        for(int i = 0; i < k; i++){
            front[i] = -1;
            rear[i] = -1;
        }

        next = new int[n];
        for(int i = 0; i < n; i++){
            next[i] = i + 1;
        }
        next[n - 1] = -1;
        arr = new int[n];
        freeSpot = 0;
    }

    void push(int data, int qn){

        //overflow
        if(freeSpot == -1){
            cout << "Overflow"<<endl;
            return;
        }

        //find first free index;
        int index = freeSpot;

        //update the free spot
        freeSpot = next[index];

        //check whether the first element
        if(front[qn - 1] == -1){
            front[qn - 1] = index;
        }
        else{
            //link the new element to the previous one
            next[rear[qn - 1]] = index;
        }

        //update next
        rear[qn - 1] = index;

        //update rear
        rear[qn - 1] = index;

        //now everything is okay we can pusht the element
        arr[index] = data;
    }


    int  pop(int qn){

        //check underflow
        if(front[qn - 1] == -1){
            cout << "Underflow" << endl;
            return;
        }

        //find index to pop
        int index = front[qn - 1];
        
        //front ko aage badhao
        front[qn - 1] = next[index];

        //freeslot ko manage karo
        next[index] = freeSpot;
        freeSpot = index;
        return arr[index];



    }
};