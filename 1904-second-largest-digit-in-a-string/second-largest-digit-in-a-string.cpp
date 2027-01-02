class Solution {
public:
    int secondHighest(string s) {
        int l = INT_MIN;
        int sl = INT_MIN;

        for( auto it : s){
            if(isdigit(it)){
                if(it-'0'>l){
                    l=it-'0';  
                } 
            }

        }
        for(auto it: s){
            if(isdigit(it)){
                if(it-'0'<l){
                    if(it-'0'>sl){
                        sl=it-'0';
                    }
                }
            }
        }
        if(l==INT_MIN || sl==INT_MIN){
            return -1;
        }
        
        return sl;
        
    }
};