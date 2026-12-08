#include <iostream>
using namespace std;

int main(){
    int n;
    cout << "n? "; // before getting a error while running , i wrote this as cout << n; so the terminal gave me some garbage value, so i could've already known where this error was happening
    cin >> n;

    for (int i = 0; i<n ; i++)
    {
        for (int j = 0 ; j<i+1 ; j++)
        {
            cout << "*";
        }
        for (int k = 0 ; k<2*(n-i-1) ; k++)
        {
            cout << " ";
        }
        for (int l = 0; l<i+1 ; l++)
        {
            cout << "*";
        }
        cout << "\n";
    }
    for (int i = 0; i<n-1 ; i++) //make sure u don't get the trailing spaces again , cuz we're gonna have n-1 rows from here on out
    {
        for (int j = 0; j<n-i-1 ; j++)
        {
            cout << "*";
        }
        for (int k = 0; k<2*(i+1) ; k++) //always * in between for multiplication operation 
        {
            cout << " ";
        }
        for (int l = 0; l<n-i-1 ; l++)
        {
            cout << "*";
        }
        cout << "\n";
    }
}