class Solution {
public:
    int countSubarrays(vector<int>& nums) {
        int n = nums.size();
        int ans = 0;
        map<int,int>mp;
        for(auto it : nums)mp[it]++;
        for(auto[it,cnt] : mp){
            ans += cnt - 1;
        }
        return ans;
    }
};