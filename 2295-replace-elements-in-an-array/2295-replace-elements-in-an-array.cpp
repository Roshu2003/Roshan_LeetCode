class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& v) {
        int n = nums.size();
        map<int,int> mp;
        for(int i = 0; i < n; i++){
            mp[nums[i]] = i;
        }
        for(auto it : v){
            if(mp.count(it[0])){
                int idx = mp[it[0]];
                mp.erase(it[0]);
                mp[it[1]] = idx;
            }
        }
        vector<int> ans(n,0);
        for(auto [x,i] : mp){
            ans[i] = x;
        }
        return ans;
    }
};