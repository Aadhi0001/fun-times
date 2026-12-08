#include <iostream>
using namespace std;

int main()
{
    int n;
    cout << "n? ";
    cin >> n;
    int num = 1;
    
    for (int i = 0; i<n ; i++)
    {
        for (int j = 0; j<i+1 ; j++) //this 1+ step pattern came so many times, it shdve been embedded into ur brain
        {
            cout << num++;
        }
        cout << "\n";  //huhh u forgot the endl again dude
    }
}