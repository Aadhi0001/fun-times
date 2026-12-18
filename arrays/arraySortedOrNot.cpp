#include <iostream>
using namespace std;

bool arraySortedOrNot(int arr[], int n) //ascending / Increasing / Non-decreasing
{
    if (n == 1)
    {
        return true;
    }
    int counter = 0;
    for (int i = 0 ; i< n ; i++)
    {
        if (i == n-1)
        {
            break; //doesnt allow us to access arr[n], cuz it doesn't exist, or accesses garbage values
        }
        if ( arr[i] < arr[i+1] || arr[i] == arr[i+1] )
        {
            counter++;
        }
    }
    if (counter == n-1)
    {
        return true;
    }
    else
    {
        return false;
    }
}

int main()
{
    int n;
    cout << "n= "
    cin >> n;

    int arr[n];

    for (int i = 0 ; i<n ; i++)
    {
        cin >> arr[i];
    }

    if (arraySortedOrNot(arr, n) == 1)
    {
        cout << "true";
    }
    else
    {
        cout << "false";
    }

    return 0;
}