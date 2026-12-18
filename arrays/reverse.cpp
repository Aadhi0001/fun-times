#include <iostream>
using namespace std;

void reverse(int arr[], int n)
{
    if (n == 1)
    {
        return;
    }
    for (int i = 0 ; i<n/2 ; i++)
    {
        temp = arr[i];
        arr[i] = arr[n-i-1];
        arr[n-i-1] = temp;
    }
    return; 
}
