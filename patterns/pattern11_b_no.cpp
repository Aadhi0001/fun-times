#include <iostream>
using namespace std;

int main(){
    int n; 
    cout <<"n? ";
    cin >> n;

    for (int i = 0; i<n ; i++)
    {
        for (int j = 0; j<i+1 ; j++) // just some inside logic needs to be changed
        {
            if (i%2 == 0)
            {
                if (j%2 == 0)
                {
                    cout << "1";
                }
                else 
                {
                    cout << "0";
                }
            }
            else
            {
                if (j%2 == 0)
                {
                    cout << "0";
                }
                else
                {
                    cout << "1";
                }
            }
        }
        cout << "\n";
    }
}