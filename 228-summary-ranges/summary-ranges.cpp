class Solution {
public:
    vector<string> summaryRanges(vector<int>& nums) {
        vector<string> ans;
        int i=0;
        int j =0;
        for(int m=0;m<nums.size();m++){
            if(m<nums.size()-1 && nums[m]+1==nums[m+1]){
                j++;
            }
            else{
                if(i==j){
                    ans.push_back({to_string(nums[i])});
                    i=m+1;
                    j=m+1;
                }
                else{
                    ans.push_back({to_string(nums[i])+"->"+to_string(nums[j])});
                }
                i=m+1;
                j=m+1;
            }

        }
        return ans;
        
    }
};