#include <iostream>
using namespace std;

int main(){
    int n;
    cout << "n? ";
    cin >> n;

    for (int i = 0; i<n ; i++)
    {
        for (int j = 0 ; j<n ; j++) //u can get the jjob done with if else's if it feels easier than writing multiple loops
        {
            if (i == 0 || i== n-1) //always use == for comparision while just = for assigning a value
            {
                cout << "*";
            }
            else
            {
                if (j == 0 || j == n-1)
                {
                    cout << "*";
                }
                else 
                {
                    cout << " ";
                }
            }
        }
        cout << "\n";
    }
}