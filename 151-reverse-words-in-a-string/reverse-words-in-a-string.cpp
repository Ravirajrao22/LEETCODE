class Solution {
public:
    string reverseWords(string s) {
        if(s.length()==1){
            return s;
        }
        int j = s.length();
        j--;
        string ans = "";
        while(j>=0){
            int m = j;
            int n = j;
            while(j>=0 && s[j]==' '  ){
                m--;
                j--;
            }
            if(j<0){
                break;
            }
             m = j;
             n = j;
            while(j>=0 && s[j]!=' '){
                n--;
                j--;
            }
            if(!ans.empty()){
                ans+=' ';
            };
            
          
            for(int i=n+1;i<m+1;i++){
                ans+=s[i];

            }
            

        }
        return ans;
    }

};