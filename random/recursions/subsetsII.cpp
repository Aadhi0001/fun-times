#include <iostream>
#include <vector>
using namespace std;

void getAllSubsets (vector<int>& nums, vector<int>& ans, int i, vector<vector<int>>& allSubsets)
    {
        if (i==nums.size())
        {
            for (auto val : allSubsets)
            {
                if (val == ans)
                {
                    return;
                }
            }
            return allSubsets.push_back({ans});
        }

        ans.push_back(nums[i]);//first taking it then undo then leave, this is take it
        getAllSubsets(nums, ans, i+1, allSubsets);//so we get all include options now we backtrack
        ans.pop_back();//now undo stage
        getAllSubsets(nums, ans, i+1, allSubsets);//now this to backtrack

    }

    vector<vector<int>> subsetsWithDup(vector<int>& nums, vector<vector<int>>& allSubsets) {
        sort(nums.begin(), nums.end()); //we sort the nus cuz == in auto val comparision in upper function tskes [1,2,2] and [2,1,2] as different as we check corresponding numbers side by side
        vector<int> ans;

        getAllSubsets(nums, ans, 0, allSubsets);//just pasting this void function will do,as we did all the function wrt reference the changes will happen anyway
        return allSubsets;
    }

    int main(){
        vector<int> nums = {1,2,2};
        vector<vector<int>> allSubsets;

        subsetsWithDup(nums, allSubsets);
        for (const auto& it : allSubsets)
        {
            for (int val : it)
            {
                cout << val << " ";
            }
            cout << endl;
    }

    }