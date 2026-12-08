#include <iostream>
using namespace std;

int main(){
    int n;
    cout << "n? ";
    cin >> n;

    for (int i = 0 ; i<n ; i++) // just deduce some relation between i,j,n, and some operator, and observe the behaviour of number switching
    {
        int a = n; //initialised this here, cuz the a will become n over and over again in each row
        int c = a-i+1; //useful for inside of the else if condition, and c is a unique value for each row
        int d = c+1;        
        for (int j = 0 ; j< 2*n-1 ; j++) //use * in b/w for multiplication bruh
        {
            if (i>j)
            {
                cout << a-j;
            }
            else if (j>=2*n-i-1)
            {
                if(j==2*n-i-1 )
                {
                    cout << c;
                }
                else
                {
                    cout<< (d)++;
                }   
            }
            else
            {
                cout << a-i;
            }
        }
        cout << "\n";
    }
    for (int i = n-2; i>=0 ; i--)
    {
        int a = n; 
        int c = a-i+1;
        int d = c+1; 
        for (int j = 0 ; j< 2*n-1 ; j++) 
        {
            if (i>j)
            {
                cout << a-j;
            }
            else if (j>=2*n-i-1)
            {
                if(j==2*n-i-1 )
                {
                    cout << c;
                }
                else
                {
                    cout<< (d)++;
                }   
            }
            else
            {
                cout << a-i;
            }
        }
        cout << "\n";
    }
}