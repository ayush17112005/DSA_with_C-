#include<iostream>
using namespace std;

//Optimization using two pointers O(n^2)
class Node {
public:
    int data;
    Node* next = NULL;
    Node* prev = NULL;
    Node(int data){
        this -> data = data;
        this -> next = NULL;
        this -> prev = NULL;
    }
};

int countPairs(Node* first, Node* second, int value) {
    int count = 0;
    while (first != NULL && second != NULL && first != second) {
        //pair found
        if (first->data + second->data == value) {
            count++;
            first = first->next;
            second = second->prev;
        }
        else if (first->data + second->data > value) {
            second = second->prev;
        }
        else {
            first = first->next;
        }
    }
    return count; // corrected coutn to count
}

int countTriplets(Node* head, int x) { // corrected function name
    if (head == NULL) return 0;

    Node* curr = head;
    Node* first = NULL;
    Node* last = head;
    int count = 0;

    // travel to the last node
    while (last->next != NULL) {
        last = last->next;
    }

    // traverse the DLL
    while (curr != NULL) {
        first = curr->next;

        // count pairs with the sum (x - curr->data) in the range first to last and add it to count
        count = count + countPairs(first, last, x - curr->data); // corrected parameter (x - curr->data)
        curr = curr->next;
    }
    return count;
}

// utility function to insert in the DLL
void insert(Node*& head, int data) {
    Node* temp = new Node(data);

    if (head == NULL) {
        head = temp;
    }
    else {
        temp->next = head;
        head->prev = temp;
        head = temp;
    }
}

int main() {
    // start with an empty doubly linked list
    Node* head = NULL; // corrected declaration

    // insert values in sorted order
    insert(head, 9); // corrected call to insert function
    insert(head, 8);
    insert(head, 6);
    insert(head, 5);
    insert(head, 4);
    insert(head, 2);
    insert(head, 1);

    int x = 17;

    cout << "Count = " << countTriplets(head, x); // corrected function name
    return 0;
}
