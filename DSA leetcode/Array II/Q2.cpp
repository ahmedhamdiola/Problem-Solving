#include <iostream>
#include <vector>
#include <map>
#include <algorithm>
using namespace std;

class Solution {
public:
    vector<int> smallerNumbersThanCurrent(vector<int>& nums) {
        vector<int> res; 
        map<int, int> mp;
        vector<int> tmp = nums; 
        sort(tmp.begin(), tmp.end());
        for(int i = 0; i<tmp.size(); i++){
            if(mp.count(tmp[i])) continue;
            mp[tmp[i]] = i;
        }

        for(int i : nums){
            res.push_back(mp[i]);
        }
        return res;
    }
};