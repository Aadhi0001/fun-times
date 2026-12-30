#include <iostream>
using namespace std;

vector<int> helper (vector<int>& nums, int i, int n)
{
    if (i==n/2) return nums; // i starts from 0 bruh, so go only uppto n/2 its enough
    swap(nums[i], nums[n-i-1]); // so in recursions first line is base case and the next is logic and later u call the function to begin the loop, and as the base caseis 2nd argument in for
    return helper(nums, i+1, n); //writing return to the recursive function itself, will just return the last passed result which is the beauty of this
}

vector<int> reverseArray(vector<int>& nums)
{
    int n = nums.size();
    return helper(nums, 0, n);
}

int main()
{
    vector<int> nums = {12,3,4,3};
    for (int i: reverseArray(nums))
    {
        cout << i << " ";
    }
    cout << endl;
}