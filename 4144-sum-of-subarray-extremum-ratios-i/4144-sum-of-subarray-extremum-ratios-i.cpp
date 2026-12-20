class Solution {
public:
    double extremumRatioSum(vector<int>& nums) {
        double ans = 0;
        for(int i = 0; i < nums.size(); i++){
            int mx = -1;
            int mn = INT_MAX;
            for(int j = i; j < nums.size(); j++){
                mx =  max(mx,nums[j]);
                mn = min(mn,nums[j]);
                ans += (double)mx / mn;
            }
        }
        return ans;
    }
};