#include <iostream>
using namespace std;

int main(){
    int n;
    cout<< "n? ";
    cin >> n;
    char a = 'A';

    for (int i = 0; i<n ; i++) //yeah make sure it is ; and not :
    {
        for (int j = 0 ; j<n-i ; j++) //n-i always works for this descending ladder
        {
            cout << char(a+j);
        }
        cout << "\n"; //didnt forget the n terminator eh
    }
}