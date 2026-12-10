class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        string match = strs[0];
        int si = strs.size();
        int count = 0 ;
        string ans="";


        for (int i = 0;i <strs[0].size();i++){
            for (string s: strs){
                if (s[i]==match[i]){
                    count++;
                }
                else{
                    return ans;
                }

                if (count==si ){
                    ans+=s[i];
                    count=0;
                }
            }
        }
        return ans;
        
    }
};