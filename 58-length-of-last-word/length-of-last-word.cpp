class Solution {
public:
    int lengthOfLastWord(string s) {
        int count =0;
        
        int j = s.size()-1;
        if(j>-1 && s[j]==' '){
            while(j>-1 &&  s[j]==' '){
                j--;
            }
        }

        while( j>-1 && s[j]!=' ' ){
            count++;
            j--;

        }
        return count;
        
    }
};