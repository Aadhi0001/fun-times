#include <iostream>
using namespace std;

int arraySum(vector<int>& nums)
{
    int n = nums.size();
    if (n==1) return nums[n-1];
    nums.pop_back();
    return nums[n-1] + arraySum(nums);
}

int main()
{
    vector<int> nums = {1,2,3};
    cout << arraySum(nums) << endl;
}