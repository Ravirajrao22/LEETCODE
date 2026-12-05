class Solution {
public:
   
    bool mark ;
    void find(vector<vector<int>>& grid, int i , int j){
        int m = grid.size();
        int n = grid[0].size();

        if (i<0 || j<0 || i>=m || j>=n){
            mark = false ;
            return ;
        }
        if  (grid[i][j]==1){
            return;
        }
        grid[i][j]=1;
        find(grid,i-1,j);
        find(grid,i+1,j);
        find(grid,i,j-1);
        find(grid,i,j+1);
    }
    int closedIsland(vector<vector<int>>& grid) {
        int count = 0;
        int m = grid.size();
        int n = grid[0].size();
        for (int i=0;i<m;i++){
            for (int j = 0;j<n;j++){
                if (grid[i][j]==0){
                    mark=true;
                    find(grid,i,j);
                    if (mark){
                        count++;
                    }
                }
            }
        }
        return count;
    }
};