#include <iostream>
using namespace std;

int main(){
    int n;
    cout << "n? ";
    cin >> n;

    for (int i = 0 ; i<n ; i++)
    {
        for (int j = 0; j< n-i ; j++)
        {
            cout << "*";
        }
        for (int l = 0; l<2*i ; l++) //yeah dude always put * in b/w a multiplication
        {
            cout << " ";
        }
        for (int k = 0; k<n-i ; k++)
        {
            cout << "*";
        }
        cout << "\n"; //forgot this huh
    }
    for (int i = 0; i<n-1; i++) //dude u missed a critical case, it shd repeat only n-1 times here
    {
        for (int j = 0; j<i+2 ; j++)
        {
            cout << "*";
        }
        for (int k = 0; k<2*(n-i-2) ; k++)
        {
            cout << " ";
        }
        for (int l = 0; l<i+2 ; l++)
        {
            cout << "*";
        }
        cout << "\n";
    }
}