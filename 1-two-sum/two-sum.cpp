class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int> h;
        int n = nums.size();
        for (int i=0;i<n;i++){
            int needed = target- nums[i];
            if(h.count(needed)){
                return {h[needed],i};

            }
            h[nums[i]]=i;
        }
        return {};
        
    }
};