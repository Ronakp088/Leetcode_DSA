class Solution {
public:
    int nx;
    int ny;
    void dfs(int i,int j,vector<vector<int>>&land,vector<vector<int>>&vis){
        int n = land.size();
        int m = land[0].size();
        if(i > nx) nx = i;
        if(j > ny) ny = j;
        int dix[4] = {-1,0,0,1};
        int diy[4] = {0,-1,1,0};
        for(int k =0;k<4;k++){
            int x = i+ dix[k];
            int y = j+ diy[k];
            if(x >= 0 && x < n && y >= 0 && y < m && !vis[x][y] && land[x][y] == 1){
                vis[x][y] = 1;
                // if(x > nx) nx = x;
                // if(ny > y) ny = y;
                dfs(x,y,land,vis);

            }
        }
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int n = land.size();
        int m = land[0].size();
        vector<vector<int>> ans;
        vector<vector<int>> vis(n,vector<int>(m,0)); 
        for(int i =0;i<n;i++){
            for(int j = 0;j<m;j++){
                if(!vis[i][j] && land[i][j] == 1){
                vector<int> temp;
                temp.push_back(i);
                temp.push_back(j);
                nx = i;
                ny = j;
                dfs(i,j,land,vis);
                temp.push_back(nx);
                temp.push_back(ny);
                ans.push_back(temp);
                }
            }
        }
        return ans;
    }
};