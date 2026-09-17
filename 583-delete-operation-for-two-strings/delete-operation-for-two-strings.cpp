class Solution {
public:
    int rec(int i , int j , string&s , string &t , vector<vector<int>>&dp)
    {
        if(i < 0 || j < 0) return 0 ;
        if(dp[i][j] != -1) return dp[i][j] ;
        if(s[i] == t[j]) return dp[i][j] = 1 + rec(i-1 , j - 1 , s , t , dp) ;
        return dp[i][j] = max(rec(i-1,j,s,t,dp) , rec(i , j - 1 , s , t , dp)) ;
    }
    int minDistance(string word1, string word2) {
        vector<vector<int>>dp(word1.size() , vector<int>(word2.size() , -1));
        return word1.size() + word2.size() - 2 * rec(word1.size() - 1, word2.size() -1 , word1 , word2 , dp);
    }
};