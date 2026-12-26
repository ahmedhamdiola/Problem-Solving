#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    vector<int> shuffle(vector<int>& nums, int n) {
        vector<int> res;
        for (int i = 0; i < nums.size(); i++)
        {
            res.push_back(nums[i]);
            res.push_back(nums[i + n]);
            if(res.size() == nums.size()) break;
        }
        return res;
    }
};