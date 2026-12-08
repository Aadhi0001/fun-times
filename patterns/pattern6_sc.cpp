#include <iostream>
using namespace std;

int main(){
    int n;
    cout << "n? ";
    cin >> n;

    for (int i = 0 ; i<n ; i++) // check if ur typing ; or : here
    {
        for (int j = 0; j<n-i ; j++) // always for reducing no.of columns n-i for just less than
        {
            cout << j+1;  // yeah yeah diff between j+1 and i+1 here
        }
        cout << "\n"; //you didnt forget the endl this time, and the endl belongs inside the outer loop and outside the inner loop
    }
}