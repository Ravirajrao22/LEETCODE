class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        bool v[101] = {};
        vector<int> ans;
        for (auto b:bulbs){
            if(v[b]==true){
                v[b]=false;
            }
            else{
                v[b]=true;
            }
        }

        for (int i =1;i<=100;i++){
            if(v[i]){
                ans.push_back(i);
            }
        }
        return ans;
    }
};