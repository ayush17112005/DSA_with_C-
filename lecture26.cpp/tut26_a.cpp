#include<iostream>
using namespace std;

int main(void)
{
    int arr[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10}; 

    // arr is just the address of first block
    cout <<"Address of first memory block is "<< arr << endl;

    cout <<"Address of first memory block is "<< &arr[0] << endl;
    
    cout <<"Can you guess what will *arr print-- ";
    cout <<"The value at zeroth index "<< *arr<<endl;
    cout <<"The value in at 1st index " << *(arr + 1)<<endl;

    // Can you guess what will *(arr) + 1; will print
    cout << "Value of *(arr) + 1 is "<< *(arr) + 1<<endl;

    // Note: arr[i] = *(arr + i) 
    // and i[arr] = *(i + arr) are also same and i[arr] works perfectly

    int *ptr = &arr[0]; // pointing at the same location where arr is pointing

    // But let's print the sizes and see
    cout <<"Size of ptr is "<< sizeof(ptr) << endl;
    cout <<"Size of arr is "<< sizeof(arr) << endl;
    cout << "Size of *ptr is "<<sizeof(*ptr) << endl;
    cout <<"Size of &ptr is "<< sizeof(&ptr) << endl;

}