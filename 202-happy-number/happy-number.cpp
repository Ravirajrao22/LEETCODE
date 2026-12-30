class Solution {
public:
        int summ(int m){
            int sum =0;
            while(m>0){
                int d= m%10;
                sum+=d*d;
                m=m/10;
            }
            return sum;
        }
    bool isHappy(int n) {
        unordered_map<int,int> mp ;

        
        bool ans =true;
        while(ans){
            if(mp[n]==0){
                mp[n]++;
                n=summ(n);
                if(n==1){
                    return true;
                }
            }
            else{
                return false;
            }

        }
        return true;
        
    }
};