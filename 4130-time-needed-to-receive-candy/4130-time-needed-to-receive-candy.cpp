class Solution {
public:
    int candyDistribution(int adult, int child) {
        child += 1 ;
        int ans = 0 ;
        while(1)
        {
            int c = min(8 , child) ;
            child -= c ;
            int a = min(adult , 4) ;
            adult -= a ;
            if(a < 4 ) child -= (4 - a) ;
            if(child <= 0) return ans ;
            ans += 5 ;
        }
        return ans ;
    }
};