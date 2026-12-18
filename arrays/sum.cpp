#include <iostream>
using namespace std;

int sum(int arr[], int n)
{
    int sumOfArr = 0;
    for (int i = 0; i<n ; i++)
    {
        sumOfArr += arr[i];
    }
    return sumOfArr;
}

int main(){
    int n;
    cout << "n= ";
    cin >> n;

    int arr[n]; //yeah we can initialise the array this way

    for (int i = 0 ; i<n ; i++)
    {
        cin >> arr[i];
    }

    cout << sum(arr, n ) << endl; //while calling an array no need of boxes
    

}