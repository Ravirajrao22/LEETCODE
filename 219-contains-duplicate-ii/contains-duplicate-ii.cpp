class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        unordered_map<int,pair<int,int>> mp;
        for(int i=0;i<nums.size();i++){
            if(mp.count(nums[i])){
                mp[nums[i]].first++;
                if(i-mp[nums[i]].second<=k){
                    return true;
                }
                else{
                    mp[nums[i]].second=i;
                }
            }
            else{
                mp[nums[i]]={1,i};
            }
        }
        return false;
        
    }
};