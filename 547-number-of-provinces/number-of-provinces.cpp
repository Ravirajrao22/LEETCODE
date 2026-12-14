class Solution {
public:
    void dfs(vector<int>& vis , vector<int> adj[] , int it){
        vis[it]=1;

        for (auto m : adj[it]){
            if(!vis[m]){
                dfs(vis, adj , m);
            }
        }
    }
    int findCircleNum(vector<vector<int>>& isConnected) {

        int m  = isConnected.size();
        vector<int> adj[m];
        int count = 0;
        vector<int> vis(m,0);

        for (int i =0;i<m;i++){
            for (int j =0;j<m;j++){
                if (isConnected[i][j]==1 && i!=j){
                    adj[i].push_back(j);
                    adj[j].push_back(i);
                }
            }
        }
        

        for (int i =0 ;i<m;i++){
            if(!vis[i]){
                dfs(vis , adj ,i);
                count++;
            }
        }
        return count;
    }
};