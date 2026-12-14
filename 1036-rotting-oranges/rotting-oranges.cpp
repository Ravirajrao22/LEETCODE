class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();

        queue<pair<pair<int,int>,int>> q;
        vector<vector<int>> ans(m,vector<int>(n,0));

        for (int i = 0;i<m;i++){
            for (int j =0;j<n;j++){
                if (grid[i][j]==2){
                    q.push({{i,j},0});
                    ans[i][j]=2;
                }
                else{
                    ans[i][j]=0;

                }
            }
        }

        int count =0;

        while(!q.empty()){
            int r = q.front().first.first;
            int c = q.front().first.second;
            int t = q.front().second;
            q.pop();
            count = max(count,t);

            int  l[] ={-1, 0 , +1,  0};
            int  s[] ={0,+1 , 0 , -1};
            for (int tm= 0 ;tm<4;tm++){
                int dr = r + l[tm];
                int dc = c + s[tm];
                if ((dr>=0 && dc>=0)  && (dr<m  && dc<n) && (grid[dr][dc]==1 && ans[dr][dc]==0)){
                    ans[dr][dc]=2;
                    q.push({{dr,dc},t+1});
                }
            }
             }
            for (int i=0;i<m;i++){
                for(int j=0;j<n;j++){
                    if (grid[i][j]==1 && ans[i][j]==0){
                        return -1;
                    }
                }
            }
            return count;

        
    }
};