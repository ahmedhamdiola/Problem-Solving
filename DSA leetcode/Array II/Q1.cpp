#include <iostream>
#include <set>
#include <algorithm>
#include <vector>
using namespace std;

class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
        vector<int> res;
        set<int> st;
        int repeat = 0, missing = 0;

        for(int i : nums){
            if(st.count(i)) repeat = i;
            else st.insert(i);
        }
        
        for(int i = 1; i<=nums.size(); i++){
            if(!st.count(i)){
                missing = i;
                break;
            }
        }
        
        return {repeat, missing};
    }
};