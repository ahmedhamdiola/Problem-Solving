#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int res = 0, max = 0;
        for(int i : nums){
            if(i) max++;
            else{
                if(max > res) res = max;
                max = 0;
            }
        }
        if(max > res) res = max;
        return res;
    }
};