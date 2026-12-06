class Solution {
public:

    vector<vector<int>> ans;
    vector<int> path ;
    void find(vector<vector<int>>& graph , int node ,int target){
        path.push_back(node);

        if (node==target){
            ans.push_back(path);
            path.pop_back();
            return ;

        }

        for (int n : graph[node]){
            find(graph , n , target);
        }
        path.pop_back();
    }



    vector<vector<int>> allPathsSourceTarget(vector<vector<int>>& graph) {
        int l = graph.size();
        find(graph , 0 , l-1);
        return ans;

        
    }
};