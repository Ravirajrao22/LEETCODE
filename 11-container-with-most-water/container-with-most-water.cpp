class Solution {
public:
    int maxArea(vector<int>& height) {
        int area = 0;
        int j= height.size()-1;
        int i =0;

        while(i<j){
            int k = min(height[i],height[j]);
            area=max(area,k*(j-i));
            if(height[i]<height[j]){
                i++;
            }
            else{
                j--;
            }
        }
        return area;
        
    }
};