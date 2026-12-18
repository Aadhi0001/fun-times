#include <iostream>
using namespace std;

int countOdd(int arr[], int n)
{
    int count = 0; //a counter outside loop obvioulsy
    for (int i = 0 ; i<n ; i++)
    {
        if (!(arr[i]%2 == 0))
        {
            count++;
        }
    }
    return count;
}

int main()
{
    int n;
    cout << "n= ";
    cin >> n;

    int arr[n];

    for (int i = 0 ; i<n ; i++)
    {
        cin >> arr[i];
    }

    cout << "count is " << countOdd(arr, n) << "\n";
}