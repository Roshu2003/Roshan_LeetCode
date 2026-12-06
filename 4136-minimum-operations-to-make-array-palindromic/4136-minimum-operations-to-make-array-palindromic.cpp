
class DSU {
public:
    vector<int> p, sz;

    DSU(int n) {
        p.resize(n);
        sz.resize(n, 1);
        for(int i = 0; i < n; i++) p[i] = i;
    }

    int find(int node) {
        if(node == p[node]) return node;
        return p[node] = find(p[node]);
    }

    void unit(int x, int y) {
        x = find(x);
        y = find(y);
        if(x == y) return;

        if(sz[x] < sz[y]) swap(x, y);

        p[y] = x;
        sz[x] += sz[y];
    }
};

class Solution {
public:
    int minOperations(vector<int>& nums) {
        int n = nums.size();

        unordered_map<int, int> mp;
        int idx = 0;

        for(int x : nums) {
            if(!mp.count(x)) mp[x] = idx++;
        }

        DSU ds(idx);

        for(int i = 0; i < n / 2; i++) {
            int a = nums[i];
            int b = nums[n - 1 - i];

            if(a != b) {
                ds.unit(mp[a], mp[b]);
            }
        }

        int ans = 0;
        unordered_set<int> st;

        for(auto it : nums) {
            int x = ds.find(mp[it]);

            if(!st.count(x)) {
                ans += ds.sz[x] - 1;
                st.insert(x);
            }
        }

        return ans;
    }
};
