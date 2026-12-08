#include <iostream>
using namespace std;

int smallestInArray(int arr[], int size)
{//smallest is outside bcz we need to return it later
    int smallest = arr[0]; //just what you'll do is declare a smallest variable , take it as first variable, then compare it with every element in the array, if it is less, override the value , that's it
    for (int i = 1 ; i<size ; i++) //start the loop at 1 instead of zero, it saves time for compiling
    {
        if (smallest > arr[i])
        {
            smallest = arr[i]; //you don't even need to sway, just override it, you dk need the storage of the past variable, so yeah
        }
    }
    return smallest;
}

int main(){
    int size = 5;
    int arr[size];
    for (int i = 0; i<size ; i++)
    {
        cin >> arr[i];
    }

    cout << "smallest is " << smallestInArray(arr, size) << endl; //you don't need to put array brackets while outputting
    return 0;
} //similarly you can write for largest as well.