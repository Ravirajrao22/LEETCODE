class Solution {
public:
    void fill(vector<vector<char>>& g ,int i,int j ){
        int m = g.size();
        int n = g[0].size();

        if(i<0 || j<0 || i>=m || j>=n || g[i][j]=='0' ){
            return ;
        }
        g[i][j]='0';
        fill(g,i+1,j);
        fill(g,i-1,j);
        fill(g,i,j-1);
        fill(g,i,j+1);
    }
    int numIslands(vector<vector<char>>& grid) {
        int m =  grid.size();
        int n = grid[0].size();
        int count=0;
        for (int i =0;i<m;i++){
            for (int j=0;j<n;j++){
                if(grid[i][j]=='1'){
                    count++;
                    fill(grid,i,j);

                }
            }
        }

        return count;
        
    }
};