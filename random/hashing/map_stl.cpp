#include <iostream>
#include <map>
using namespace std;

int main()
{
    int str[] = {1,2 ,3 , 1, 3, 2, 12};

    //we'll declare a map here, as if we do it inside, it'll clear itself in every loop

    map <int , int> mpp; // we put. in the data types inside <> of key and value respectively

    for (int i = 0 ; i<7 ; i++)
    {
        mpp[str[i]]++;
    }

    int n;
    cout << "n= ";
    cin >> n;
    cout << mpp[n];
}