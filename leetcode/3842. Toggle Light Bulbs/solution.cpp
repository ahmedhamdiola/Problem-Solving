#include<set>
#include<vector>
using namespace std;
class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> res;
        set<int> s;
        for(int i : bulbs){
            if(s.count(i)) s.erase(i);
            else s.insert(i);
        }
        for(int i : s){
            res.push_back(i);
        }
        return res;
    }
};