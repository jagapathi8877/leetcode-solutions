class Solution {
public:
    int rec(int i , int j , string &s , string &t , vector<vector<int>>&dp)
    {
        if(i < 0) return j + 1 ;
        if(j < 0) return i + 1 ;
        if(dp[i][j] != -1) return dp[i][j] ;
        if(s[i] == t[j]) return dp[i][j] = rec(i-1 , j - 1 , s ,t , dp) ; 
        int a = 1 + rec(i-1 , j , s , t, dp) ;
        int b = 1 + rec(i-1,j-1,s,t,dp) ;
        int c = 1 + rec(i , j-1,s,t,dp);
        return dp[i][j] = min({a,b,c});
    }
    int minDistance(string s, string t) {
        int m = s.size() , n = t.size() ;
        vector<vector<int>>dp(m, vector<int>(n , -1)) ;
        return rec(m-1 , n - 1 , s ,t , dp);
    }
};