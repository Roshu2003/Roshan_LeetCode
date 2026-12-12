class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long ans = INT_MIN;
        int n = nums.size();
        sort(nums.begin(),nums.end());
        ans = max(ans,nums[0] * 1LL * nums[1] * 1LL * (-100000));
        ans = max(ans,nums[0] * 1LL * nums[n - 1] * 1LL * (-100000));
        ans = max(ans,nums[0] * 1LL * nums[1] * 1LL * (100000));
        ans = max(ans,nums[n - 2] * 1LL * nums[n - 1]* 1LL * (100000));
        return ans;
    }
};