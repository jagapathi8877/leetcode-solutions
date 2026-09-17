// ==========================MEMO===================================
// class Solution {
// public:
//     int rec(int i , int j , string&s , string &t , vector<vector<int>>&dp)
//     {
//         if(i < 0 || j < 0) return 0 ;
//         if(dp[i][j] != -1) return dp[i][j] ;
//         if(s[i] == t[j]) return dp[i][j] = 1 + rec(i-1 , j - 1 , s , t , dp) ;
//         return dp[i][j] = max(rec(i-1,j,s,t,dp) , rec(i , j - 1 , s , t , dp)) ;
//     }
//     int minDistance(string word1, string word2) {
//         vector<vector<int>>dp(word1.size() , vector<int>(word2.size() , -1));
//         return word1.size() + word2.size() - 2 * rec(word1.size() - 1, word2.size() -1 , word1 , word2 , dp);
//     }
// };

//============================TABULATION=============
class Solution {
public:
    int minDistance(string s, string t) {
        int m = s.size() , n = t.size() ;
        vector<vector<int>>dp(m+1 , vector<int>(n+1 , 0)) ;
        for(int i = 0 ; i < m ; i++) dp[i][0] = 0 ;
        for(int j = 0 ; j < n ; j++) dp[0][j] = 0 ;
        for(int i = 1 ; i <= m ; i++)
        {
            for(int j = 1 ; j <= n ; j++)
            {
                if(s[i-1] == t[j-1]) dp[i][j] = 1 + dp[i-1][j-1] ;
                else dp[i][j] = max(dp[i-1][j] , dp[i][j-1]) ;
            }
        }
        return m + n - 2 * dp[m][n] ;
    }
};