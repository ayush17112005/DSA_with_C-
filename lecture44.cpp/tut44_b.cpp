#include<iostream>
using namespace std;

class node{
    public:
    int data;
    node *next;

    // Constructor
    node(int data){
        this->data = data;
        this->next = NULL;
    }

    //Destructor for deleting the memory
    ~node(){
        int value = this->data;

        // memory free
        if(this->next != NULL){
            delete next;
            this->next = NULL;
        }

        cout << "Memory is free for node with data " << value << endl;
    }

};

void insertAtHead(node* &ptr, int d){  // ptr is pointing to the head, reference isliye liye taki original linked list mai hi changes ho
    // new node create
    node* temp = new node(d);
    temp->next = ptr;
    ptr = temp;
}


void insertAtTail(node* &tail, int d){  // here this ptr will point at the tail jo hamesha last node ko darshayega

    // Creating a new node temp
    node *temp = new node(d);
    tail->next = temp;
    tail = temp;


}



void insertAtPosition(node* &tail, node* &head, int position, int data){
    node* temp = head;
    int cnt = 1;
    //Agar pehli position pe insert karna ho toh
    if(position == 1){
        insertAtHead(head, data);
        return;
    }

    while(cnt < position - 1){
        temp = temp->next;
        cnt++;
    }

    if(temp->next == NULL){
        // i.e we are pointing at the last node or we are inserting at last pos
            insertAtTail(tail, data);
                return;

    }

    //creating a node for d
    node *nodeToinsert =  new node(data);
    nodeToinsert->next = temp->next;
    temp->next = nodeToinsert;

}

void deleteNode(int position, node* &head){

    // deleting start node
    if(position == 1){
        node *temp = head;
        head = head -> next;

        temp->next = NULL;
        //memory free of the start node
        delete temp;

    }
    else{
        // Deleting any middle and last node

        node *current = head; //starting mai ye head ko point karega
        node *prev = NULL;    // current ke ek peeche wala node starting mai null ko point karega;

        int cnt = 1;
        while(cnt < position){
            prev = current;
            current = current->next;
            cnt++;

        }

        prev->next = current->next;

        current->next = NULL;

        //now we have to free the memory of current
        delete current;

    }


}

void print(node* &head){
    // this head will point to the start of the list
    node *tmp = head;
    while(tmp != NULL)
    {
        cout << tmp->data << " ";

        //Update the tmp
        tmp = tmp->next;
    }
    cout << endl;

}






int main(){

    node *node1 = new node(10);

    node *head = node1; // this will point to the start of head
    node *tail = node1; 
        // this tail will always point to the last node

    print(head);

    insertAtHead(head, 5);
    print(head);


    insertAtTail(tail, 12);

    print(head);

    insertAtTail(tail, 15);
    
    print(head);

    insertAtPosition(tail, head, 5, 22);

    print(head);


    cout << "head:" << head->data <<endl;
    cout << "Tail: "<< tail->data << endl;

    deleteNode(4, head);

    print(head);

    cout << endl;
    cout << "Head: " << head->data << endl;
    cout << "Tail "<< tail->data << endl;
}
