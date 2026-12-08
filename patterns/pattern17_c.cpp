#include <iostream>
using namespace std;

int main(){
    int n;
    cout << "n? ";
    cin >> n;
    char a = 'A';

    for (int i = 0; i<n ; i++)
    {
        for (int j = 0; j<n-i-1 ; j++) //always relate the logic inside loopp with i, j and some operation
        {
            cout << " ";
        }
        for (int k= 0; k<i+1 ; k++) // dont forget the type casting dude
        {
            cout << char(a+k); //understand why we declared char instead of just putting it in. 
        }
        for (int l = i ; l>0 ; l--) //yeh <i here, cuz the no. of characters are same of i, wrote hre l++ instead of l-- here, which caused ann infinite loop😂
        {
            cout << char(a+l-1);  //whenever you are doing descending pyramid, and also descending characters, then always use loop down
        }
        cout << "\n"; //almost forgot \n again
    }
}