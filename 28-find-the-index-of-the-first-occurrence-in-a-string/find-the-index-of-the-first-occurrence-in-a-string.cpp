class Solution {
public:
    int strStr(string haystack, string needle) {
        int h = haystack.length();
        int n = needle.length();
        int k = 0;
        int  ans = -1;
        int count =0;


        for (int i=0;i<h;i++){
            if(haystack[i]==needle[0]){
                ans=i;
                int  m = i;
                while(m<h && count<n){
                    if(haystack[m]==needle[k]){
                        k++;
                        count++;
                        if(count==n){
                            return ans;
                        }
                        m++;
                    }
                    else{
                        break;
                    }
                }
                ans=-1;
                k=0;
                count=0;
                
            }
        }
        return -1;

        
    }
};