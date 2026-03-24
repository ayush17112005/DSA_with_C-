#include<iostream>
using namespace std;

bool isPossible(int arr[], int books, int no_of_students, int mid) // books = size of array
{
    // Inititally assume that it's only one student
    int studentCount = 1;
    int pageSum = 0;
    if(books < no_of_students)
    {
        return false;
    }
    for(int i = 0; i < books; i++)
    {
        if(pageSum + arr[i] <= mid)
        {
            // these pages are given to student 1
            pageSum = pageSum + arr[i];
        }
        else
        {
            studentCount += 1;
            // No check whether studentCount > no_of_studnets
            if(studentCount > no_of_students || arr[i] > mid)
            {
                return false;
            }
            pageSum = arr[i];
        }
    }
    return true;
}

int bookallocate(int arr[], int books, int no_of_studens)  // --> here books are the size of array
{
    int start = 0;
    int sum = 0;
    int ans = -1; // intialiazing the ans to -1;

    // first mid maximum number of pager and they are some of all elements in array
    for(int i = 0; i < books; i++)
    {
        sum = sum  + arr[i];
    }
    int end = sum;  // so here our search space is [0------------------->end]

    // finding the middle
    int mid = start + (end - start)/2;
    while(start <= end)
    {
        if(isPossible(arr, books, no_of_studens, mid))
        {
            // Store mid in ans 
            ans = mid;
            end = mid - 1;
        }
        else{
            start = mid + 1;
        }
        // updating the mid
        mid = start + (end - start)/2;
    }
    return ans;
}

int main()
{
    int arr[] = {10, 20, 30, 40};
    int books = 4;
    int no_of_students;
    cout << "Prompt the number of students ";
    cin >> no_of_students;
    cout <<"Book allocate ans is "<<bookallocate(arr, books, no_of_students);
}