#include <iostream> //swap max int and min int in the array
using namespace std;

void swap_ofarr (int arr[],int size)
{
    int max = arr[0];
    int min = arr[0];
    int max_index = 0; //never leave things like max_index and min_index uninitialised as well, bcz if max_index or min_index won't get a value , itll be full of garbage index
    int min_index = 0; //and see if u don't initialise these two, if array is {50,20,10}, then max_index will never be assigned!, so always initialise, thse,succ nice detail
    for (int i = 0; i< size ; i++)
    {
        if (max < arr[i] )
        {
            max = arr[i];
            max_index = i;
        }
        if (min > arr[i])
        {
            min = arr[i];
            min_index = i;
        }   
    }
    swap(arr[max_index], arr[min_index]); //u can do this although it doesn't give that dopamine hit like while doing it manually
    
}

int main(){
    int size;
    cout << "size = ";
    cin >> size;

    int arr[size];
    cout << "input array elements\n";
    for (int i = 0; i<size ; i++)
    {
        cin >> arr[i];
    }

    swap_ofarr(arr, size); //yeah while inputting an array, dont use [] cuz compiler already knows its an array, but while declaring inside the function, you need to, cuz compiler has to know its an array

    for (int i = 0; i<size; i++)
    {
        cout << arr[i] << "\n"; //see as it is a pass by reference, itll print here comfortably
    }
    return 0;
}
