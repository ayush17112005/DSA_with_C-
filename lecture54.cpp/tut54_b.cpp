#include<iostream>
using namespace std;

//Implementation of stack using linked list
class Node{
    public:

    int data;
    Node *next;

    Node(int n)
    {
        this->data = n;
        this->next = NULL;
    }
};

class Stack{

    Node* top;

    public:
    Stack()
    {
        top = NULL;
    }

    void push(int data)
    {
        Node* temp = new Node(data);
        
        //check if stack is empty or not
        if(temp == NULL)
        {
            cout <<"stack overflow" << endl;
            exit(1);
        }

        else{
            temp->data = data;
            temp->next = top;
            top = temp;
            
        }
    }

    bool isEmpty()
    {
        if(top == NULL)
        {
            return true;
        } 
        else{
            return false;
        }
    }

    int peak()
    {
        //check if not empty
        if(!isEmpty())
            return top->data;

        else
        {
            exit(1);
        }
    }

    void pop()
    {
        Node *temp;
        
        if(top == NULL)
        {
            cout << "Stack Underflow" << endl;
            exit(1);
        }
        else{
            temp = top;
            top = temp->next;

           // now free temp
           free(temp);
  
        }
    }


    void Display()
    {
        Node* temp;
        
        // check if top is null
        if(top == NULL)
        {
            cout << "Stack Underflow "<<endl;
            exit(1);
        }   

        else{
            temp = top;
            while(temp != NULL)
            {
                //print temp data
                cout << temp -> data;
            }

            //update temp
            temp = temp->next;
        }
    }
};

