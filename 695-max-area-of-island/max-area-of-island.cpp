class Solution {
public:

    vector<int> list;
    int count = 0;

    void dfs(vector<vector<int>>& grid ,int i,int j){
        int m = grid.size();
        int n = grid[0].size();

        if (i<0 || j<0 || i>=m || j>=n || grid[i][j]==0){
            return ;
        }
        grid[i][j]=0;
        count++;
        dfs(grid,i+1,j);
        dfs(grid,i-1,j);
        dfs(grid,i,j+1);
        dfs(grid,i,j-1);
        
    }
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();

        for (int i=0;i<m;i++){
            for (int  j=0;j<n;j++){
                if (grid[i][j]==1){
                    dfs(grid,i,j);
                    list.push_back(count);
                    count=0;
                }
            }
        }
        if (list.size()>0){

        
        return *max_element(list.begin(),list.end());
        }
        return 0;
        
    }
};