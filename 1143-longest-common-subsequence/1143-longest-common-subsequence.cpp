class Solution {
public:
// =======================MEMO==========================================
    int rec(int i , int j , vector<vector<int>>&dp , string&a , string&b)
    {
        if(i < 0 || j < 0) return 0 ;
        if(dp[i][j] != -1) return dp[i][j] ;
        if(a[i] == b[j]) return dp[i][j] = 1 + rec(i-1 , j-1 , dp , a , b) ;
        return dp[i][j] = max(rec(i-1 , j , dp , a ,b ) , rec(i , j-1 , dp , a , b)) ;
    }
    int longestCommonSubsequence(string a, string b) {
        int m = a.size() , n = b.size() ;
        vector<vector<int>>dp(m , vector<int>(n,-1)) ;
        return rec(m-1 , n-1 , dp , a , b);
    }
// ======================TABULATION========================
    // int longestCommonSubsequence(string a, string b) {
    //     int m = a.size() , n = b.size() ;
    //     vector<vector<int>>dp(m+1 , vector<int>(n+1)) ;
    //     for(int i = 0 ; i <= m ; i++) dp[i][0] = 0 ;
    //     for(int j = 0 ; j <= n ; j++) dp[0][j] = 0 ;
    //     for(int i = 1 ; i <=m ; i++)
    //     {
    //         for(int j = 1 ; j <= n; j++)
    //         {
    //             if(a[i] == b[j]) dp[i][j] = 1 + dp[i-1][j-1] ;
    //             else dp[i][j] = max(dp[i-1][j] , dp[i][j-1]) ;
    //         }
    //     }
    //     return dp[m][n] ;
    // }
};