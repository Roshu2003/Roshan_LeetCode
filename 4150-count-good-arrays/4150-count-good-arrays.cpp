class Solution {
public:
    int countGoodArrays(vector<int>& nums) {
        int mod = 1e9 + 7;
        int n = nums.size();
        vector<vector<long long>> dp(n,vector<long long>(102,0));
        for(int i = 0; i < n; i++){
            for(int v = 1; v <= nums[i]; v++){
                if(i == 0)dp[i][v] = 1;
                else{
                    dp[i][v] = ((dp[i - 1][v - 1]) + dp[i - 1][v] + dp[i - 1][v + 1]) % mod;
                }
            }
        }
        int ans = 0;
        for(int i = 1; i <= 100; i++){
            ans = (ans + dp[n - 1][i]) % mod;
        }
        return ans;
    }
};