class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        map<int,int>mp;
        for(auto it : bulbs)mp[it]++;
        vector<int> ans;
        for(auto [it,cnt] : mp){
            if(cnt % 2 == 1)ans.push_back(it);
        }
        return ans;
    }
};