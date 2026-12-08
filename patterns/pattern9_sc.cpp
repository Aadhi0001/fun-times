#include <iostream>
using namespace std;

int main(){
    int n;
    cout << "n? ";
    cin >> n;

    for (int i = 0; i<n ; i++)
    {
        for (int j = 0; j<n-i-1 ; j++ )
        {
            cout << " ";
        }
        for (int k = 0; k<2*i+1 ; k++) // whatever multiplication there is, always * in b/w bruh
        {
            cout << "*";
        }
        cout << "\n";
    }
    for (int i = 0 ; i<n ; i++)
    {
        for (int k = 0; k<i ; k++)
        {
            cout << " ";
        }
        for (int j = 0 ; j<2*n-2*i-1 ; j++)
        {
            cout << "*";
        }
        cout << "\n";
    }
}