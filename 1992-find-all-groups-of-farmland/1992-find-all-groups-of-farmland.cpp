class Solution {
public:
    void dfs(int i,int j,vector<int>&v,vector<vector<int>>&grid){
        grid[i][j] = 0;
        int n = grid.size();
        int m = grid[0].size();
        v[0] = min(v[0],i);
        v[1] = min(v[1],j);
        v[2] = max(v[2],i);
        v[3] = max(v[3],j);
        int dx[] = {0,1,0,-1};
        int dy[] = {-1,0,1,0};
        for(int k = 0; k < 4; k++){
            int nr = i + dx[k];
            int nc = j + dy[k];
            if(nr >= 0 && nr < n && nc >= 0 && nc < m && grid[nr][nc] == 1){
                dfs(nr,nc,v,grid);
            }
        }
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        vector<vector<int>> ans;
        int n = land.size();
        int m = land[0].size();
        for(int i = 0; i < n; i++){
            for(int j = 0; j < m; j++){
                if(land[i][j] == 1){
                    vector<int> v(4,-1);
                    v[0] = INT_MAX;
                    v[1] = INT_MAX;
                    dfs(i,j,v,land);
                    ans.push_back(v);
                }
            }
        }
        return ans;
    }
};