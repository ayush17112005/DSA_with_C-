#include<iostream>
using namespace std;

//Doubly Linked List;
class Node{

    public:
        int data;

        //Pointer to the next node of the DLL
        Node *next;

        //Pointer to the previous node of the DLL;
        Node *prev;

    // Constructor
    Node(int d){
        this -> data = d;
        this -> prev = NULL;
        this -> next = NULL;
    }

    ~Node(){
        int value = this->data;
        if(next != NULL){
            delete next;
            next = NULL;
        }
        cout << "Memory is free for node with data " << value << endl;

    }

};

void insertAtHead(Node* &tail, Node* &head, int data){

    // empty list
    if(head == NULL)
    {
        Node *temp = new Node(data);
        head = temp;
        tail = temp;
    }
    else{
        Node *temp = new Node(data);

        temp->next = head;
        head->prev = temp;
        head = temp;

    }

}

void  insertAttail(Node* &tail, Node* &head, int data)
{
    //empty list 
    if(tail == NULL)
    {
        Node* temp = new Node(data);
        tail = temp;
        head = temp;

    }
    else{

        Node *temp = new Node(data);
        tail->next = temp;
        temp->prev = tail;
        tail = temp;

    }


}

void insertAtPosition(Node* &tail, Node* &head, int position, int data)
{
    // Inserting at start
     if(position == 1){
        insertAtHead(tail, head, data);
        return;
    }

    Node *temp = head;
    int cnt = 1;

    while(cnt < position - 1){
        temp = temp->next;
        cnt++;
    }

    //insertion at last position
    if(temp->next == NULL)
    {
        insertAttail(tail, head, data);
        return;
    }

    // creating a node for data
    Node *nodeToinsert = new Node(data);
    nodeToinsert->next = temp->next;
    temp->next->prev = nodeToinsert;
    temp->next = nodeToinsert;
    nodeToinsert->prev = temp;
}



void print(Node *head){
    Node *temp = head;
    while(temp != NULL){
        cout << temp->data << " ";
        temp = temp -> next;
    }


    cout << endl;
}

void deleteNode(Node* &head, int pos)
{
    //deleting the first node
    if(pos == 1){
        Node *temp = head;
        temp->next->prev = NULL;
        head = temp->next;
        temp->next = NULL;

        //Free temp
        delete temp;
    }
    else{
        //deleting any middle node or last node
        Node *current = head;
        Node *previou = NULL;

        int cnt = 1;
        while(cnt < pos){
            previou = current;
            current = current->next;
            cnt++;
        }

        current->prev = NULL;
        previou->next = current->next;
        current->next = NULL;

        delete current;


    }
}

//gives the length of linked list
int getLength(Node *head){
    int len = 0;
    Node *temp = head;
    while(temp != NULL){
        len++;
        temp = temp->next;
    }
    return len;
}

int main(){
    Node *node1 = new Node(1);
    Node *head = node1;
    Node *tail = node1;

    print(head);
    // cout <<"Length is "<< getLength(head) << endl;

    insertAtHead(tail, head, 2);
    print(head);

    insertAtHead(tail, head, 5);
    print(head);
    
    insertAttail(tail, head, 20);
    print(head);

    insertAtPosition(tail, head, 2, 100);
    print(head);

    insertAtPosition(tail, head, 1, 151);
    print(head);

    deleteNode(head, 2);
    print(head);
}