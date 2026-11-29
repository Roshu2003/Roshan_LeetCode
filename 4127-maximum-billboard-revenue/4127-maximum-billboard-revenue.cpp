
class Solution {
public:
    long long maxRevenue(vector<int>& pos, vector<int>& rev, int g, int b) {
        int n = pos.size();

        vector<long long> pre(n + 1, 0), suff(n + 1, 0);
        for (int i = 0; i < n; i++) {
            int idx = upper_bound(pos.begin(), pos.begin() + i,pos[i] - 1LL * g) - pos.begin();
            pre[i + 1] = max(pre[i], rev[i] + pre[idx]);
        }
        for (int i = n - 1; i >= 0; i--) {
            int idx = lower_bound(pos.begin() + i + 1, pos.end(),pos[i] + 1LL * g) - pos.begin();
            suff[i] = max(suff[i + 1], rev[i] + suff[idx]);
        }
        long long ans = pre[n];

        for (int i = 0; i < n; i++) {
            int left = upper_bound(pos.begin(), pos.begin() + i,pos[i] - 2LL * g) - pos.begin();

            int right = lower_bound(pos.begin() + i + 1, pos.end(),pos[i] + 2LL * g) - pos.begin();

            long long leftSum = pre[left];
            long long rightSum = suff[right];

            long long digital = 1LL * b * rev[i];

            ans = max(ans, leftSum + digital + rightSum);
        }

        return ans;
    }
};
