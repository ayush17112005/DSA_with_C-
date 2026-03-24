#include<iostream>
#include<queue>
using namespace std;

class heap {
public:
    int arr[100];
    int size = 0;

    heap() {
        arr[0] = -1;
        size = 0;
    }

    // Insert in max heap
    void insert(int val) {
        // Add value at the end
        size = size + 1;
        int index = size;
        arr[index] = val;

        // Adjust position
        while (index > 1) {
            int parent = index / 2;
            if (arr[parent] < arr[index]) {
                swap(arr[parent], arr[index]);
                index = parent;
            } else {
                return;
            }
        }
    }

    void deleteFromHeap() {
        if (size == 0) {
            cout << "Nothing to delete" << endl;
            return;
        }
        // Move the last node to the root
        arr[1] = arr[size];

        // Reduce the size
        size--;

        // Adjust the root node to the correct position
        int i = 1;
        while (i <= size) {
            int leftIndex = 2 * i;
            int rightIndex = 2 * i + 1;

            int largest = i;
            if (leftIndex <= size && arr[largest] < arr[leftIndex]) {
                largest = leftIndex;
            }
            if (rightIndex <= size && arr[largest] < arr[rightIndex]) {
                largest = rightIndex;
            }

            if (largest != i) {
                swap(arr[i], arr[largest]);
                i = largest;
            } else {
                return;
            }
        }
    }

    void print() {
        for (int i = 1; /*we started with i = 1 as i = 0 has nothing*/ 
            i <= size; i++) {
            cout << arr[i] << " ";
        }
        cout << endl;
    }
};

void heapify(int arr[], int n, int i) {
    int largest = i;
    int left = 2 * i;
    int right = 2 * i + 1;

    if (left <= n && arr[largest] < arr[left]) {
        largest = left;
    }
    if (right <= n && arr[largest] < arr[right]) {
        largest = right;
    }

    if (largest != i) {
        swap(arr[largest], arr[i]);
        heapify(arr, n, largest);
    }
}

void heapSort(int arr[], int n){
    int size = n;

    while(size > 1){
        //step-1: swap
        swap(arr[size], arr[1]);
        size--;

        //step2-2 : heapify
        heapify(arr, size, 1);
    }
}

int main() {
    heap h;
    h.insert(50);
    h.insert(55);
    h.insert(53);
    h.insert(52);
    h.insert(54);

    h.print();

    h.deleteFromHeap();
    h.print();

    int arr[6] = {-1, 54, 53, 55, 52, 50};
    int n = 5;
    for (int i = n / 2; i > 0; i--) {
        heapify(arr, n, i);
    }

    cout << "Printing the array now" << endl;
    for (int i = 1; i <= n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    heapSort(arr, n);
    cout << "Printing the array now" << endl;
    for (int i = 1; i <= n; i++) {
        cout << arr[i] << " ";
    } cout << endl;

    //using priority queue here
    priority_queue<int> pq;  //by default it is max heap;
    pq.push(4);
    pq.push(2);
    pq.push(5);
    pq.push(3);

    cout << "Printing the top  element is "<< pq.top() << endl;
    pq.pop();
    cout << "Printing the top  element is "<< pq.top() << endl;

    if(pq.empty()){
        cout << "Pq is empty" << endl;
    }
    else{
        cout << "it is not empty" << endl;
    }

    priority_queue<int, vector<int>, greater<int>> minHeap;
    minHeap.push(4);
    minHeap.push(2);
    minHeap.push(5);
    minHeap.push(3);
    cout << "Printing the top  element is "<< minHeap.top() << endl;

}
