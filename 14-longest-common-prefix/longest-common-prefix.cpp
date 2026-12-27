class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        string ans = "";
        
        sort(strs.begin(),strs.end());
        if(strs[0].empty()){
            return "";
        }
        int count = 0;


        for (int i=0;i<strs[0].size();i++){
            
            for(int j=0;j<strs.size();j++){
                if(i<strs[j].size() && strs[j][i]==strs[0][i]){
                count++;
                }
            }
                if(count==strs.size()){
                    ans+=strs[0][i];
                }
                else{
                    break;
                }
            
            count=0;
        }
        return ans;
        
    }
};