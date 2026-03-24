#include<iostream>
using namespace std;

class node{
    public:
    int data;
    
    node *next;

    //constructor
    node(int data){
        this->data = data;
        this->next = NULL;
    }

    //Destructor
    ~node(){
        int value = this->data;
        if(this->next != NULL){
            delete next;
            next = NULL;
        }
        cout << "Memory is free for node with data "<< value << endl;
    }
};

void insertNode(node* &tail, int element,int data){
    //assuming that the element is present in the list

    //empty list
    if(tail == NULL)
    {
        //creating new-node
        node *newNode = new node(data);
        tail = newNode;
        newNode ->  next = newNode;
    }
    else{
        //non-empty list
        //assuming that the element is present in the list

        node *curr = tail;
        while(curr->data != element){
            curr = curr->next;
        }

        //creating new node
        node *temp = new node(data);

        temp->next = curr->next;
        curr->next = temp;
        
    }


}


void deletion(node* &tail, int value){
    //emptly-list
    if(tail == NULL){
        cout << "List is empty";
        return;
    }
    else{
        //non-empty
        //assuming that the value is present in the list
        node *previous = tail;
        node *current = previous->next;

        while (current->data != value)
        {
            previous = current;
            current = current -> next;
        }

        previous->next = current->next;

        //1-node linked list
        if(previous == current){
            tail = NULL;
        }

         // >= 2 node ki linked list
        else if(tail == current)
        {
            tail = previous;
        }
        current->next = NULL;

        delete current;
        
    }
}

void print(node *tail){
    node *temp = tail;
    if(tail == NULL){
        cout << "List is now empty";
    }

    do{
        cout << tail->data << " ";
        tail = tail->next;
    }
    while(tail != temp);
    cout << endl;

}

int main(){
    node *tail = NULL;

    //insertion in an empty list;
    insertNode(tail, 5, 3);
    print(tail);

    // insertNode(tail, 3, 5);
    // print(tail);

    // insertNode(tail, 5, 7);
    // print(tail);

    // insertNode(tail, 7, 9);
    // print(tail);

    // insertNode(tail, 5, 6);
    // print(tail);


    // deletion(tail, 3);
    // print(tail);

    deletion(tail, 3);
    print(tail);
}