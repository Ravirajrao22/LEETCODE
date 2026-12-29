class Solution {
public:
    bool isSubsequence(string s, string t) {
        if(s.size()==0){
            return true;
        }
        int m = s.size();
        int k = 0;
        for(auto it: t){
            if(it==s[k]){
                k++;
                m--;
            }

            if(m==0){
                return true;
            }
        }
        return false;
        
    }
};