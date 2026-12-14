class Solution {
public:
    int count_inverted_pyramids(vector<vector<int>>& grid){
        int rows=grid.size();
        int cols=grid[0].size();
        int result=0;
        for(int i=1;i<rows;i++){
            for(int j=1;j<cols-1;j++){
                if(grid[i][j] && grid[i-1][j]){
                    grid[i][j]=min(grid[i-1][j-1],grid[i-1][j+1])+1;
                    result+=grid[i][j]-1;
                }
            }
        }
        return result;
    } 
    int countPyramids(vector<vector<int>>& grid) {
        vector<vector<int>>abc=grid;
        int result=count_inverted_pyramids(grid);

        reverse(begin(abc),end(abc));
        result+=count_inverted_pyramids(abc);
        return result;
    }
};