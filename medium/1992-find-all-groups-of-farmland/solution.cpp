class Solution {
public:
    vector<vector<int>>vis;
    vector<int>d_row={-1,0,1,0};
    vector<int>d_col={0,1,0,-1};
    int n,m;
    void dfs(int r,int c,int &r_max,int &c_max,vector<vector<int>>& land){
        vis[r][c]=1;
        r_max=max(r_max,r);
        c_max=max(c_max,c);
        for(int i=0;i<4;i++){
            int n_r=r+d_row[i];
            int n_c=c+d_col[i];
            if(n_r<m && n_r>=0 && n_c>=0 && n_c<n && land[n_r][n_c] && !vis[n_r][n_c]){
                dfs(n_r,n_c,r_max,c_max,land);
            }
        }
        return;
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        m=land.size();
        n=land[0].size();
        vector<vector<int>>ans;
        vis.assign(m,vector<int>(n,0));
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(land[i][j]==1 && !vis[i][j]){
                    int r_max=i,c_max=j;
                    dfs(i,j,r_max,c_max,land);
                    ans.push_back({i,j,r_max,c_max});
                }
            }
        }
        return ans;
    }
};