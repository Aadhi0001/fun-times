#include <iostream>
using namespace std;

int sumHighestAndLowestFrequency(vector<int>& nums)
{
    int hash[100001] = {0}; // man first you have to initialise all of the terms to 0, or else they would be random garrbage

    //pre compute
    for (int i = 0 ; i<nums.size() ; i++)
    {
        hash[nums[i]]++;
    }

    int highestFreq = hash[0];
    int lowestFreq = INT_MAX;

    for (int i = 0 ; i< 100001 ; i++)
    {
        if (highestFreq < hash[i])
        {
            highestFreq = hash[i];
        }
        if (lowestFreq > hash[i] && hash[i] != 0)
        {
            lowestFreq = hash[i];
        }
    }

    return (lowestFreq + highestFreq);
}

int main(){
    vector<int> nums = {4};

    cout << sumHighestAndLowestFrequency(nums) << endl;
}