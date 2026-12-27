#include <iostream>
#include <vector>
using namespace std;

bool isSorted(vector<int> arr, int n)
{
    if (n==1) return true;

    return arr[n-1] >= arr[n-2] && isSorted(arr, n-1); // so as these both give output 1 for true and 0 for false, we might as well do it directly
}//first check left on first on return as if it is false one time, we can return false

int main()
{
    vector<int>arr = {1,2,3,8,5};

    cout << isSorted(arr, 5) << endl;
}