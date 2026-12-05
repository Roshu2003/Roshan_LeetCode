class Solution {
public:
    pair<int,int> find(int x) {
        int a = 0, b = 0;

        while(x % 2 == 0) {
            a++;
            x /= 2;
        }

        while(x % 5 == 0) {
            b++;
            x /= 5;
        }

        return {a, b};
    }

    int maxTrailingZeros(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();

        vector<vector<int>> r2(n, vector<int>(m + 1, 0));
        vector<vector<int>> r5(n, vector<int>(m + 1, 0));

        vector<vector<int>> c2(n + 1, vector<int>(m, 0));
        vector<vector<int>> c5(n + 1, vector<int>(m, 0));

        for(int i = 0; i < n; i++) {
            for(int j = 0; j < m; j++) {
                auto [a, b] = find(grid[i][j]);

                r2[i][j + 1] = r2[i][j] + a;
                r5[i][j + 1] = r5[i][j] + b;

                c2[i + 1][j] = c2[i][j] + a;
                c5[i + 1][j] = c5[i][j] + b;
            }
        }

        int ans = 0;

        for(int i = 0; i < n; i++) {
            for(int j = 0; j < m; j++) {

                auto [a, b] = find(grid[i][j]);

                int left2 = r2[i][j + 1];
                int left5 = r5[i][j + 1];

                int right2 = r2[i][m] - r2[i][j];
                int right5 = r5[i][m] - r5[i][j];

                int up2 = c2[i + 1][j];
                int up5 = c5[i + 1][j];

                int down2 = c2[n][j] - c2[i][j];
                int down5 = c5[n][j] - c5[i][j];

                ans = max(ans, min(left2 + up2 - a, left5 + up5 - b));
                ans = max(ans, min(left2 + down2 - a, left5 + down5 - b));
                ans = max(ans, min(right2 + up2 - a, right5 + up5 - b));
                ans = max(ans, min(right2 + down2 - a, right5 + down5 - b));
            }
        }

        return ans;
    }
};