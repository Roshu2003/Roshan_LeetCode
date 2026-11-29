class Solution {
public:
    vector<int> p,sz;
    int find(int node){
        if(node == p[node])return node;
        return p[node] = find(p[node]);
    }
    void Union(int u,int v){
        int pu = find(u);
        int pv = find(v);
        if(pu == pv)return;
        if(sz[pu] < sz[pv]){
            p[pu] = pv;
            sz[pv] += sz[pu];
        }
        else{
            p[pv] = pu;
            sz[pu] += sz[pv];
        }
    }
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        p.resize(n);
        sz.assign(n,1);
        for(int i = 0; i < n; i++)p[i] = i;
        vector<bool> ans;
        for(auto req : requests){
            int u = req[0];
            int v = req[1];
            int pu = find(u);
            int pv = find(v);
            if(pu == pv){
                ans.push_back(true);
                continue;
            }
            bool ok = true;
            for(auto it : restrictions){
                int x = find(it[0]);
                int y = find(it[1]);
                if((x == pu && y == pv) || (x == pv && y == pu)){
                    ok = false;
                    break;
                }
            }
            if(ok){
                Union(pu,pv);
            }
            ans.push_back(ok);
        }
        return ans;
    }
};