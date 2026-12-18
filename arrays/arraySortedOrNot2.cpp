#include <iostream> //with no counter stuff, yeah a counter has its downsides, here with counter if even one disinformity is found we can directly return false, but not the same with counter way
using namespace std;// so return true whenever a disinformity is found, and we can return true after we find, everything is true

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
        if ( arr[i] > arr[i+1] ) //this one comparision and returning false, whenevr it is found, and outside it will be true
        {// so go in reverse sometimes, if we can reduce number of conditions
            return false;
        }
    }
    return true;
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