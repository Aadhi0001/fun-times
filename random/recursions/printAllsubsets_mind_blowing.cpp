#include <iostream>
#include <vector>
using namespace std;

void ps(vector<int>& arr, vector<int>& ans, int i)
{
    if (i==arr.size()) //i increases each time when u either skip or take it, so at make i will go upto its size-1 so yeah
    {
        for (int val : ans)
        {
            cout << val << " ";
        }
        cout << endl;
        return;
    }

    ans.push_back(arr[i]);//#include
    ps(arr, ans, i+1); // so to get all include first and then we back track
    //now to back track undo and then go into ones, to pull back we gotta remove the last one nd proceed
    ans.pop_back();
    ps(arr, ans, i+1); // putting it i+1 here as well makes it printable immediately, just visialise the chart and check backtracking.ipynb
}

int main(){
    vector <int> arr = {1,2,3}; vector<int> ans; int i = 0;

    ps(arr, ans, 0); //notice that it prints in the same order as of recursion tree, make ur intuiting storng, always taking it first popping it back then printing that, going on same cycle

}