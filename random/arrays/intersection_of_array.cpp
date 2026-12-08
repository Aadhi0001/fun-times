#include <iostream> //nice one
using namespace std;

void sort (int arr1[],int arr2[], int size1, int size2)
{
    for (int i = 0; i<size1 ; i++)
    {
        for (int j = 0; j<size2 ; j++)
        {
            if (arr1[i] == arr2[j])
            {
                cout << arr1[i] << " ";
                arr2[j] = INT_MIN; //so u avoid, matching the element multiple times
                break; // so this cuz u avoid matching this element again
            }
        }
    }
}

int main(){

    int arr1[] = {1,1,4,0,0,-2,-3,-2,-4,-4};
    int size1 = 10;
    int arr2[] = {1,2,1,0,-2,-3,-4,-4,5};
    int size2 = 9;

    sort(arr1, arr2, size1, size2); //dude dont put the boxes, when arrays are passed, while calling the function in main, cuz compiler already knows it is an array

    return 0;
}