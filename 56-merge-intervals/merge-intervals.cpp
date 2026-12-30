class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        if(intervals.size()==1){
            return intervals;
        }
        sort(intervals.begin(),intervals.end());
        vector<vector<int>> ans;
        int  j= intervals[0][0];
        int k=intervals[0][1];
        for(int i=0;i<intervals.size()-1;i++){
            if(k>=intervals[i+1][0]){
                k=max(k,intervals[i+1][1]);
                if(i==intervals.size()-2){
                    k=max(k,intervals[i+1][1]);
                    ans.push_back({j,k});
                }
            }
            else{
                ans.push_back({j,k});
                j=intervals[i+1][0];
                k=intervals[i+1][1];
                if(i==intervals.size()-2){
                    ans.push_back({j,k});

                }
            }
        }
        return ans;

    }
};