#include <iostream>
#include <vector>
#include <unordered_map> //already has <utility> included, which has pair inside
using namespace std;

int mostFrequentElement(vector<int>& nums)
{
    unordered_map <int, int> mpp; //you always dont have to sort just sue some logic and save time complexity man
    //pre-compute
    for (int i = 0 ; i<nums.size() ; i++)
    {
        mpp[nums[i]]++;
    }

    int largest = INT_MIN;
    int largest_index = INT_MIN;
    
    for (auto it: mpp)
    {
        if (largest < it.second)
        {
            largest = it.second;
            largest_index = it.first;
        }
        else if (largest == it.second && largest_index > it.first()
        {
            largest_index = it.first;
        }
    }

    return largest_index; //yeah index is our original number, yeah map works better than unordered map here
}

int main(){
    vector <int> nums = {4, 4, 5, 5, 6};

    cout << mostFrequentElement(nums) << endl;
}