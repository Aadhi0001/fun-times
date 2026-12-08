#include <iostream>
using namespace std;

int main()
{
    int n; // u forgot this part again huh, initialisation and cin, cout
    cout << "n? ";
    cin >> n;

    for (int i = 0; i<n ; i++)
    {
        for (int j = 0; j< i ; j++)
        {
            cout << " ";
        }
        for (int k = 0; k<2*n-2*i-1 ; k++)
        {
            cout << "*";
        }
        cout << "\n"; //dude i forgot the endl so look at it, and now never missed ; for :, which is nice!, dont forget to add // for a comment
    }
}