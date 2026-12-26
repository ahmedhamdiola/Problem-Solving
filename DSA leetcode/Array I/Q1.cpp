#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        int size = 2 * nums.size();
        vector<int> res(size);
        for(int i = 0; i< size; i++){
            res[i] = nums[i % nums.size()];
        }
        return res;
    }
};