#include <iostream>
using namespace std;

int main(){
    int n;
    cout << "n? ";
    cin >> n;
    char a = 'A';

    for (int i = 0; i<n ; i++)
    {
        for (int j = 0; j<i+1 ; j++ ) // i+1 characters in each row
        {                                   //again for inside the loop logic, just relate a,n,i,j with some operation
            cout << char(a+n-i+j-1); // don't forget to typecast here dude.
        }
        cout << "\n"; //didn't forget this one now huh
    }
}