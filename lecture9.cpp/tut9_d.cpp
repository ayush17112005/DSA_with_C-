#include<iostream>
using namespace std;

class ARRAYS{

    public:
            // Swaping the elements
            void swap(int *a, int *b)
            {
                int temp = *a;
                *a = *b;
                *b = temp;
            }

        // Getting an array
        void get_Array(int arr[], int size)
        {
            cout << "Getting an array  "<<endl;
            for(int i = 0; i < size; i++)
            {
                cin >> arr[i];
            }
        }
        
        // Printing an array;
        void printArray(int arr[], int size)
        {
            cout << "Printing the array "<<endl;
            for(int i = 0; i < size; i++)
            {
                cout << arr[i] << " ";
            }
        }

        // Alternate swaping of array element
        void swap_Alternate(int arr[], int size)
        {
            int first = 0;
            int second = 1;
            while(second < size)
            {
                swap(&arr[first], &arr[second]);
                first = first + 2;
                second = second + 2;
            }
            

        }

        // Unique element in array
        void find_unique(int arr[], int size)
        {
            int k = 0;
            for(k = 0; k < size; k++)
            {
                int isUnique = 1; // Assume the current element is unique.
                for(int i = 0; i < size; i++)
                {
                    // Index same nhi hai (i != k) and value same hai (arr[i] == arr[k]) -- found match
                    if(i != k && arr[i] == arr[k])
                    {
                        isUnique = 0;   // Found a Match
                        break;
                    }
                }
                if(isUnique == 1)
                {
                    cout << "Unique Element is "<<arr[k]<<endl;
                }
            }
        }

        // Duplicate element in an array
        void find_Duplicate(int arr[], int size)
        {
            int k = 0;
            int count = 1;     // Assuming initial count is one
            for(int j = 0; j < size; j++)
            {
                for(int i = k+1; i < size; i++)
                {
                    if(arr[k] == arr[i])    // --> Here's you found a match increase the count then
                    {
                        count++;
                    }
                }

                // Now if the element count is 1 then go and do something this-->
                if(count > 0)
                {
                    cout << "Duplicate element is " << arr[k] << "and it occurs" << count << "times" << endl;
                }
                count = 1;
                k++;
            }
        }

        // finding the intersection of array
        void i_O_f(int arr1[], int arr2[], int size1, int size2)
        {
            for(int i = 0; i < size1; i++)
            {
                for(int j = 0; j < size2; j++)
                {
                    if(arr1[i] == arr2[j])
                    {
                        cout << arr1[i] << " ";
                        arr2[j] = INT32_MIN;        // ye isliye update kiya taaki dobara match found na ho
                    }
                }
            }
        }

        

};