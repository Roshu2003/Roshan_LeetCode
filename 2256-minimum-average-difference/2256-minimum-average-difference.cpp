class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();

        vector<long long> pre(n);
        pre[0] = nums[0];

        for(int i = 1; i < n; i++) {
            pre[i] = pre[i - 1] + nums[i];
        }

        long long mn = LLONG_MAX;
        int ans = -1;

        for(int i = 0; i < n; i++) {
            long long lsum = pre[i];
            long long rsum = pre[n - 1] - pre[i];

            long long leftAvg = lsum / (i + 1);
            long long rightAvg = (i == n - 1) ? 0 : rsum / (n - i - 1);

            long long diff = abs(leftAvg - rightAvg);

            if(diff < mn) {
                mn = diff;
                ans = i;
            }
        }

        return ans;
    }
};