#include <iostream>    // in the _f_ version, we made some change so we could reduce the number of lines of code
using namespace std;

int main(){
    int n;
    cout << "n? ";
    cin >> n;

    for (int i = 0; i<n ; i++)
    {
        for (int j = 0; j<i+1 ; j++)
        { //always try to make a relation between i, j and some operation
            if ((i+j)%2 == 0)
            {
                cout << "1";
            }
            else
            {
                cout << "0";
            }
        }
        cout << "\n"; //mostly the endl should be outside the inside loop and inside the outside loop,to create row for outerloop anf column for inner loop effect
    }
}