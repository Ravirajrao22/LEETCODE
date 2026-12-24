class Solution {
public:
    int bulbSwitch(int n) {
        int ans =1 ;
        if (n<=1){
            return n;
        }
        else{
            
            for (int i=2;i<n+1;i++){
                int k = sqrt(i);
                if(k*k==i){
                    ans++;
                }
            }
        }
        return ans;
    }
};