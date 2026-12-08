#include <iostream>
using namespace std;

int main(){
    int n;
    cout << "n? ";
    cin >> n;

    for (int i = 0; i<n ; i++ )
    {
        for (int j = 0; j< i+1 ; j++)
        {
            cout << j+1;  //please understand the difference between j and i here
        }
        for (int k=0 ; k<2*(n-i-1) ; k++)
        {
            cout << " ";
        }
        for (int l = i+1 ; l> 0 ; l--) //well known trick eh, while going in reverse be aware of how ur printing the integers, cuz they behave a lil bit diff here
        {
            cout << l;  //i wrote cout << j+1 here before as i know the main logic is the same here, but understand that j is outside of scope, but what we're using here is l.
        }
        cout << "\n"; //yeah the placing of the endl here
    }
}