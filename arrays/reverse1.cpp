#include <iostream>
using namespace std; //using that 2 pointer approach , the n==1 check was unnecessary, as the loop wouldnt go anywehre

void reverse(int arr[], int n)
{
    int start = 0;
    int end = n-1;

    while (start < end)
    {
        int temp = arr[start];
        arr[start] = arr[end];
        arr[end] = temp;
        start++; //so now everytime you increase start by 1, and decrease end by 1
        end--;
    }
    return; 
}
