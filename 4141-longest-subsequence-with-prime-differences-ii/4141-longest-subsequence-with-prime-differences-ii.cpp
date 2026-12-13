class Solution {
public:
    vector<int> p, v;
    vector<vector<int>> dp;
    int n;

    void find(int m) {
        p.assign(m + 1, 1);
        p[0] = p[1] = 0;

        for(int i = 2; i * i <= m; i++) {
            if(p[i]) {
                for(int j = i * i; j <= m; j += i) {
                    p[j] = 0;
                }
            }
        }
    }

    int solve(int i, int last) {
        if(i >= n) return 0;

        int &ans = dp[i][last + 1];
        if(ans != -1) return ans;

        int nottake = solve(i + 1, last);
        int take = 0;

        if(last == -1 || p[abs(v[last] - v[i])]) {
            take = 1 + solve(i + 1, i);
        }

        return ans = max(take, nottake);
    }

    int longestGoodSubsequence(vector<int>& nums) {
        v = nums;
        n = v.size();

        int mx = *max_element(v.begin(), v.end());
        int mn = *min_element(v.begin(), v.end());

        find(mx);

        dp.assign(n, vector<int>(n + 1, -1));

        return solve(0, -1);
    }
};