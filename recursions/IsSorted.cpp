#include <iostream>
using namespace std;

bool helper(vector<int>& nums, int i, int n)//wrote the helper function to have a changing parameter i, so we can virtualise it to a loop
{
    if (i==n-1) return true;//"base case" cuz if it hadnt been wrong until now, itlll for sure be true now, and as we start i at 0, we can stop at n itself
    if (nums[i] > nums[i+1]) return false;//logic
    return helper(nums, i+1, n);//calling it again, creates a loop
    //you shouldve seen by now, you can write alll this any ing of like for or while, just the order of calling loop, base case has changed
}

bool isSorted(vector<int>& nums) //theyre in non decreasing order, so here first base case, then logic, then callong the function, which creates a loop  , and alwayas ask what is changing, change that using a helper if u want
{
    int n = nums.size();
    if (n==1) return true;
    return helper(nums, 0, n);
}

int main()
{
    vector<int> nums = {1,1};
    cout << isSorted(nums) << endl;
}