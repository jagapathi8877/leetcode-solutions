class Solution {
public:
    int rec(int i , int j ,vector<vector<int>>&dp , string&s , string&t)
    {
        if(i < 0 or j < 0) return 0 ;
        if(dp[i][j] != -1) return dp[i][j];
        if(s[i] == t[j]) return dp[i][j] = 1 + rec(i-1,j-1,dp,s,t) ;
        return dp[i][j] = max(rec(i-1,j,dp,s,t) , rec(i,j-1,dp,s,t));
    }
    int longestPalindromeSubseq(string s) {
        string t = s ;
        reverse(s.begin() , s.end()) ;
        int m = s.size() ,n = t.size() ;
        vector<vector<int>>dp(m , vector<int>(n,-1)) ;
        return rec(m-1 , n-1 , dp , s , t) ;
    }
};