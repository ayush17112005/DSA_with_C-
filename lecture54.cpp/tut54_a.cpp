#include<iostream>
using namespace std;

class Stack{

    //porperties
    public:
    int *arr;
    int top;
    int size;

    //behaviour
    Stack(int size){
        this->size = size;
        arr = new int[size];
        top = -1;
    }

    void push(int element){
        //check if empty sapce
        if(size - top > 1){
            top++;
            arr[top] = element;
        }
        else{
            cout << "Stack OverFlow"<< endl;
        }


    }

    void pop(){
        if(top >= 0)
        {
            top--;
        }
        else{
            cout <<"Stack UnderFlow" << endl;
        }

    }

    int peak(){
        if(top >= 0 && top < size)
        {
            return arr[top];
        }
        else{
            cout << "Stack is empty"<< endl;
        }
    }

    
    bool isEmpty()
    {
        if(top == -1){
            return true;
        }
        else{
            return false;
        }
    }

    
};

int main()
{
    Stack s(5);

    s.push(22);
    s.push(43);
    s.push(44);

    cout << s.peak() << endl;
    s.pop();

    cout << s.peak() << endl;

}



