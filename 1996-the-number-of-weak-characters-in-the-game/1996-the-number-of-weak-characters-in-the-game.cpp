class Solution {
public:
    int numberOfWeakCharacters(vector<vector<int>>& nums) {
        sort(nums.begin(),nums.end(),[](auto &a,auto &b){
            if(a[0] == b[0])return a[1] < b[1];
            return a[0] > b[0];
        });
        int ans = 0;
        int mxDef =0 ;
        for(auto it : nums){
            if(it[1] < mxDef)ans++;
            mxDef = max(mxDef,it[1]);
        }
        return ans;
    }
};