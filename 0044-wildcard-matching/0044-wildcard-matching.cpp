class Solution {
public:
    int dp[2001][2001] ;
    int rec(int i , int j , string &s , string &p)
    {
        if(i < 0 and j < 0) return 1 ;
        if(j < 0 and i >= 0) return 0 ;
        if(i < 0 and j >= 0)
        {
            for(int k = j ; k >= 0 ; k--) if(p[k] != '*') return 0 ;
            return 1 ;
        }
        if(dp[i][j] != -1) return dp[i][j] ;
        if(s[i] == p[j] or p[j] == '?') return dp[i][j] = rec(i-1 , j -1 , s , p) ;
        if(p[j] == '*') return dp[i][j] = rec(i-1 , j , s , p) or rec(i , j-1 , s , p);
        return dp[i][j] = 0 ;
    }
    bool isMatch(string s, string p) {
        memset(dp , -1 , sizeof(dp)) ;
        int m = s.size() , n = p.size() ;
        return rec(m-1 , n-1 , s, p) ;
    }
};