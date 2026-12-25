class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        vector<vector<pair<int,int>>> adj(n+1);

        for (auto &it : times){
            int u  = it[0];
            int v  = it[1];
            int w  = it[2];

            adj[u].push_back({v,w});
        }

        priority_queue<pair<int,int> , vector<pair<int,int>> , greater<pair<int,int>>> pq ; 
        vector<int> ans(n+1,INT_MAX);

        ans[k]=0;
        pq.push({0,k});

        while(!pq.empty()){
            int d = pq.top().first;
            int src = pq.top().second;

            pq.pop();


            for (auto &it : adj[src]){
                int node = it.first;
                int w = it.second;

                if (d+w<ans[node]){
                    ans[node] = d+w;
                    pq.push({d+w,node});
                } 
            }

        }
        int m = ans[1];
        
        for (int i=1;i<n+1;i++){
            if(ans[i]==INT_MAX){
                return -1;
            }
            else{
                m = max(m,ans[i]); 
            }
        }
        return m ;



        
        
        
    }
};