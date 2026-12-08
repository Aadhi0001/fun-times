#include <iostream>
using namespace std;

int sum (int arr[], int size)
{
    int sum = 0; //maybe create a counter called ssum and then keep on adding the arr[i] to it sounds better
    for (int i = 0; i<size ; i++)
    {
        sum += arr[i];
    }
    return sum;
}

int prod (int arr[] , int size)
{
    int prod = 1; //similar to sum but we intiialise to 1 here
    for (int i = 0; i< size ; i++)
    {
        prod *= arr[i];
    }
    return prod;
}

int main(){
    int size;
    cout << "size= ";
    cin >> size;

    if (size <= 0)
    {
        cout << "size should be +ve dumbass, try again\n";
        return -1;
    }

    int arr[size];

    cout << "input for arr[size] = ";

    for (int i = 0; i< size ; i++)
    {
        cin >> arr[i];
    }

    cout << "sum is "<< sum(arr, size) << "," << "prod is "<< prod(arr, size) << "\n";

    return 0;

}