#include <iostream>
using namespace std;

void reverse(string& s, int i , int n)
{
    if (i==n/2)
    {
        return ; //this'll stop the recursion from going further in after n/2
    }
    swap(s[n-i-1], s[i]);//bruh in recursions everytime u gotta call the variables with reference, as everytime you call s will refresh which there's no point, so always with address, or else there'll be no result
    reverse(s, i+1, n);
    return ;
}
//so always take use of helper function if u want to write function
bool palindromeCheck(string& s)
{
    string og = s;
    int n = s.size();
    reverse(s, 0, n);
    if (og==s)
    {
        return true;
    }
    else
    {
        return false;
    }
}

int main(){
    string s = "abcd";
    cout << palindromeCheck(s) << endl;
}