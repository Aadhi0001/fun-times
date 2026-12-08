#include <iostream>
using namespace std;

int main(){
    int n;
    cout << "n? ";
    cin >> n;

    for (int i = 0; i<n ; i++)
    {
        for (int j = 0; j<i+1 ; j++)
        {
            cout << i+1;  // check whether i+1 or j+1 here, as it changes the end output very drastically
        }
        cout << "\n";   // u forget the end of line here too often
    }
}
