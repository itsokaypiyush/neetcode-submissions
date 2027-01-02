class Solution {
public:
    int dfs(int row,int col,vector<vector<int>>& grid){
        int m = grid.size();
        int n = grid[0].size();
        if(row<0||row>=m||col<0||col>=n) return 0;
        if(grid[row][col]==0) return 0;
        grid[row][col]=0;
        return 1+ dfs(row-1,col,grid)+dfs(row+1,col,grid)+dfs(row,col-1,grid)+dfs(row,col+1,grid);
    }
    int maxAreaOfIsland(vector<vector<int>>& grid) {
      int m = grid.size();
      int n= grid[0].size();
      int maxA=0;
      for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            if(grid[i][j]==1){
                int area=dfs(i,j,grid);
                maxA=max(maxA,area);
            }
        }
      } 
      return maxA;
    }
};