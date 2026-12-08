#include <iostream>
using namespace std;

int main(){
    int n;
    cout << "n? ";
    cin >> n; // man dont forget this initialisation and stuff at the beginning

    for (int i = 0; i<n ; i++) // thhis line almost always remians the same
    {
        for (int j = 0; j<n-i-1 ; j++) // n-i-1 works so why do that decrement thing and make things harder to read
        {
            cout << " ";
        }
        for (int k = 0 ; k<2*i+1 ; k++) // check if ; are written as :, hey dude any kind of multiplication shd have * in b/w
        {
            cout << "*";
        }
        cout << "\n"; // yeah didnt forget the endl huh, nice
    }
}