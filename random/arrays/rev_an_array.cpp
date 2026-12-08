#include <iostream>
using namespace std;

int main(){
    int size; //for const int to be declared, u need to give value there itself, if u r prompting the user it shdnt be const int
    cout << "size= ";
    cin >> size;

    if (size <= 0)
    {
        cout << "are u playing babes, try again\n";
        return -1;
    }

    int arr[size];

    for (int i = 0; i<size ; i++) //in this way you can dynamically input an array
    {
        cin >> arr[i];
    }

    if (size % 2 == 0)
    {
        for(int i = 0 ; i<size/2 ; i++ ) 
        {
            int tmp = arr[i];
            arr[i] = arr[size-i-1];
            arr[size-i-1] = tmp;
        }
    }
    else 
    {
        for (int i = 0 ; i<(size - 1)/2 ;i++)
        {
            int tmp = arr[i];
            arr[i] = arr[size-i-1];
            arr[size-i-1] = tmp;
        }
    }


    cout << "reverse of this array is" << endl;
    for (int i = 0 ; i<size ; i++)
    {
        cout << arr[i] << " ";
        cout << "\n";
    }

    return 0;
}