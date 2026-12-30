class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int> mp ;
        for(auto it : arr){
            mp[it]++;
        }
        int m = k;
        for(auto it:arr){
            if(mp[it]==1){
                if(m==1){
                    return it;
                }
                m--;
            }
        }
        return "";
        
    }
};