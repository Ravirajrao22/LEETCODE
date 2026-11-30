class Solution {
public:
    int maxArea(vector<int>& height) {
        int n = height.size()-1;
        int s = 0;
        int e = height.size()-1;
        int ans = 0;
        while(s<e){
            int ans2 = min(height[s],height[e])*n;
            ans = max(ans,ans2);
            n--;
            if(height[s]<height[e]){
                s++;
            }
            else{
                e--;
            }
        }
        return ans;
    }
};