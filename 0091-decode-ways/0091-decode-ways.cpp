class Solution {
public:
    int dp[101] ;
    int rec(int i , string &s)
    {
        int n = s.size() ;
        if(i == n) return 1 ;
        if(dp[i] != -1) return dp[i] ;
        int pick = 0, two_pick = 0 ;
        int val = s[i] - '0' ;
        if(val == 0) return dp[i] = 0 ;        
        if(val != 0) pick = rec(i+1 ,  s) ;
        if(i < n - 1 )
        {
            int next = val*10 + (s[i+1] - '0') ;
            if(next > 0 and next <= 26) two_pick = rec(i+2,s);
        }
        return dp[i] = pick + two_pick;
    }
    int numDecodings(string s) {
        int i = 0 ;
        while(i < s.size() and s[i] == '0') i++;
        if(i) return 0 ;
        memset(dp , -1 , sizeof(dp)) ;
        return rec(0 ,  s) ;
    }
};