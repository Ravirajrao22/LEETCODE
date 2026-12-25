class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        vector<pair<int,int>> adj[n];
        vector<int> ans(n,INT_MAX);
        queue<pair<int,pair<int,int>>> q;
        for (auto &it: flights){
            adj[it[0]].push_back({it[1],it[2]});
        }
        ans[src]=0;
        // (cost,{src,stop});
        q.push({0,{src,0}});

        while(!q.empty()){
            int cost = q.front().first;
            int src  = q.front().second.first;
            int stop = q.front().second.second;
            q.pop();

            if(stop>k){
                continue;
            }
            for (auto &it: adj[src]){
                int node = it.first;
                int wt = it.second;

                if (wt+cost< ans[node] && (stop<=k)){
                    ans[node]=wt+cost;
                    q.push({wt+cost,{node,stop+1}});
                }
            }

        }
        if (ans[dst]==INT_MAX){
            return -1;
        }
        return ans[dst];


    }
};