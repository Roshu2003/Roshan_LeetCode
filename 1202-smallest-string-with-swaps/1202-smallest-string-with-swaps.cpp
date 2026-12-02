class DSU{
        vector<int> p,rank;
    public:
    DSU(int n){
        p.resize(n,0);
        rank.resize(n);
        for(int i = 0; i < n; i++)p[i] = i;
    }
    int find(int node){
        if(node == p[node])return node;
        return p[node] = find(p[node]);
    }
    void unit(int x, int y){
        x = find(x);
        y = find(y);
        if(x == y)return;
        if(rank[x] < rank[y])swap(x,y);
        p[y] = x;
        if(rank[x] == rank[y])rank[x]++;
    }
};
class Solution {
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& p) {
        int n = s.size();
        DSU ds(n);
        for(auto it : p){
            ds.unit(it[0],it[1]);
        }
        vector<int> root(n);
        vector<string> st(n);
        for(int i = 0; i < n; i++)st[root[i] = ds.find(i)] += s[i];
        for(auto &it : st)sort(it.rbegin(),it.rend());
        for(int i = 0; i < n; i++){
            s[i] = st[root[i]].back();
            st[root[i]].pop_back();
        } 
        return s;
    }
};