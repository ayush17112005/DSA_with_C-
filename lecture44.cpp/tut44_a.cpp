#include<iostream>
using namespace std;

class Node{
    public:
    int data;
    Node *next;

    //Constructor
    Node(int data){
        this -> data = data;
        this -> next = NULL;
    }

};

void insertAtHead(Node* &ptr, int d){  // ptr is pointing to the head, reference isliye liye taki original linked list mai hi changes ho
    // new node create
    Node* temp = new Node(d);
    temp->next = ptr;
    ptr = temp;
}

// How to traverse a linked list
void print(Node* &ptr)
{
    Node *temp = ptr;
    while(temp != NULL)
    {
        cout << temp->data << " ";
        
        // Update the temp
        temp = temp->next;
    }
    cout << endl;
}

int main()
{
    // creating the new node
    Node *node1 = new Node(10);

    // cout << node1 -> data << endl;
    // cout << node1 -> next << endl;


    // Creating a head pointer which will point to node
    Node *ptr = node1;
    print(ptr);

    insertAtHead(ptr, 12);

    print(ptr);

    insertAtHead(ptr, 15);
    print(ptr);




}