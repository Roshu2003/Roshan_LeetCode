class Solution {
public:
    using p = pair<int, pair<int, int>>;
    vector<vector<int>> findAdj(int x) {
        vector<vector<int>> ans;
        if ((x & (1 << 3))) {
            ans.push_back({0, -1});
        }
        if ((x & (1 << 1))) {
            ans.push_back({0, 1});
        }
        if ((x & 1)) {
            ans.push_back({-1, 0});
        }
        if ((x & (1 << 2))) {
            ans.push_back({1, 0});
        }
        return ans;
    }
    int minStepsToTarget(vector<vector<int>>& v, vector<int>& t) {
        int n = v.size();
        int m = v[0].size();
        // priority_queue<p,vector<p>,greater<p>> pq;
        queue<pair<int, int>> pq;
        vector<vector<int>> dist(n, vector<int>(m, INT_MAX));
        for (int i = 0; i < n; i++) {
            int x = v[i][0];
            if ((x & (1 << 3))) {
                pq.push({i, 0});
                dist[i][0] = 0;
            }
            int y = v[i][m - 1];
            if ((y & (1 << 1))) {
                pq.push({i, m - 1});
                dist[i][m - 1] = 0;
            }
        }
        for (int i = 0; i < m; i++) {
            int x = v[0][i];
            if ((x & 1)) {
                pq.push({0, i});
                dist[0][i] = 0;
            }
            int y = v[n - 1][i];
            if ((y & (1 << 2))) {
                pq.push({n - 1, i});
                dist[n - 1][i] = 0;
            }
        }
        while (!pq.empty()) {
            auto [r, c] = pq.front();
            pq.pop();
            if (r == t[0] && c == t[1])
                return dist[r][c] + 1;
            vector<vector<int>> dir = findAdj(v[r][c]);
            for (auto it : dir) {
                int nr = r + it[0];
                int nc = c + it[1];
                if (nr < 0 || nr >= n || nc < 0 || nc >= m)
                    continue;
                if (dist[nr][nc] > dist[r][c] + 1) {
                    dist[nr][nc] = dist[r][c] + 1;
                    pq.push({nr, nc});
                }
            }
        }
        return -1;
    }
};