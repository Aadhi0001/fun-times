#include <iostream>
using namespace std;

int main(){
    string s = "AbcdeABcdE";

    int hash[256] = {0}; //in this way we initialise all elements to 0, so we could increment it later

    for (int i = 0 ; i<s.length() ; i++){
        hash[s[i]]++;
    }

    char a;
    cin >> a;

    cout << hash[a] << "\n"; //it already knows it's a char type, so it'll get converted into ascii inside
}