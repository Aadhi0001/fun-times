#include <iostream>
using namespace std;

void uniqNums(int arr[], int size) //yeah while declaring array with box brackets[]
{
    for(int i = 0; i<size ; i++)
    {
        int counter = 0; // so i put up a counter here, so iff the counter = size-1 its unique, so use counters are of great benifit
        for (int j = 0; j<size ; j++)
        {
            if (!(arr[i] == arr[j])) 
            {
                counter++;
            }
        }
        if (counter == size - 1) // this if is psble only in last turn of the loop to enter
            {
                cout << arr[i] << " ";
            }
    }
}

int main()
{
    int arr[] = {1,2,2,3,4,5,66,7,3,1,5};
    int size = 11;

    uniqNums(arr, size);

    return 0;
}