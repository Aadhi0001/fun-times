#include <iostream>
using namespace std;

int main(){
    int size = 7;
    int arr[] = {3,5,-4,6,8,9,10};

    int start = 0;
    int end = size - 1;

    while (start < end)
    {
        swap(arr[start], arr[end]);
        start++;
        end--;
    }
    for (int i = 0 ; i<size ; i++)
    {
        cout << arr[i] << ",";
    }
    cout << endl;
    return 0;
}