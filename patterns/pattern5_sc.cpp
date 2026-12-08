#include <iostream>
using namespace std;

int main(){
    int n;  // you're forgetting this first 3 lines too often, and initialisation ,and as we know,the cin and cout go hand in hand
    cout << "n? ";
    cin >> n;

    for (int i = 0; i<n ; i++)
    {
        for (int j = 0; j<n-i ; j++) // here j<n-i is crucial except that, nothing's there here!
        {
            cout << "*";
        }
        cout << "\n"; // dont forget the endl dude, and it is outside the inner loop and inside the outer loop.
    }
    
}