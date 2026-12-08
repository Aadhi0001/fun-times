#include <iostream>
using namespace std;

void changeArr (int arr[], int size); //u can just include the prototype of the function to let the compiler know that a fucntion namd this exists, just like how we use to do in cs50

int main(){
    const int SIZE = 3; //always use const int for constant integers, and the name varuables shd be in capital, which is like a convention
    int arr[] = {1,2,3};
    changeArr(arr , SIZE);

    for (int i= 0; i< SIZE ; i++)
    {
        cout << arr[i] << "\n";
    }
    return 0;
}

void changeArr (int arr[], int SIZE)
{
    for (int i = 0; i<SIZE ; i++ )
    {
        arr[i] *= 2;
    }
}
