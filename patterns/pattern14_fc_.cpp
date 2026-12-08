#include <iostream>
using namespace std;

int main(){ //see the difference between _bc_ and _fc_ versions
    int n;
    cout << "n? ";
    cin >> n;
    char a = 'A';

    for (int i = 0; i<n; i++)
    {
        for (int j = 0; j<i+1 ; j++)
        {
            cout << char(a+j);  
        } 
        cout << "\n"; //don't forget this \n character dude 
    }      
}