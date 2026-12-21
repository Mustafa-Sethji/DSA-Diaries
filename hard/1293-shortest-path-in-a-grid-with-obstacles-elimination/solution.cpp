class Solution {
public:
    vector<int>d_row={-1,0,1,0};
    vector<int>d_col={0,1,0,-1};
    int shortestPath(vector<vector<int>>& grid, int k) {
        int n=grid.size();
        int m=grid[0].size();
        if(grid[0][0]==1)k--;
        if(grid[n-1][m-1]==1 && k>0)k--;
        if(grid[n-1][m-1]==1 && k==0)return 1;
        vector<vector<vector<int>>>vis(n,vector<vector<int>>(m,vector<int>(k+1,0)));
        queue<vector<int>>q;
        q.push({0,0,k});
        vis[0][0][k]=1;
        int lvl=0;
        while(!q.empty()){
            int size=q.size();
            lvl++;
            while(size--){
                int r=q.front()[0];
                int c=q.front()[1];
                int K=q.front()[2];
                q.pop();
                if(r==n-1 && c==m-1)return lvl-1;
                for(int i=0;i<4;i++){
                    int n_row=r+d_row[i];
                    int n_col=c+d_col[i];
                    if(n_row<n && n_row>=0 && n_col<m && n_col>=0){
                        if(grid[n_row][n_col]==0 && !vis[n_row][n_col][K]){
                            q.push({n_row,n_col,K});
                            vis[n_row][n_col][K]=1;
                        }
                        else if(grid[n_row][n_col]==1 && K>0 && !vis[n_row][n_col][K-1]){
                            q.push({n_row,n_col,K-1});
                            vis[n_row][n_col][K-1]=1;
                        }
                    }
                }
            }
        }
        return -1;
    }
};