class Solution {
public:
    int rec(int i , vector<int>&dp)
    {
        if(i == 0) return 0 ;
        if(dp[i] != -1) return dp[i] ;
        for(int j = 1 ; j * j <= i ; j++)
        {
            if(rec(i - j * j , dp) == 0) return dp[i] = 1 ;
        }
        return dp[i] = 0 ;
    }
    bool winnerSquareGame(int n) {
        vector<int>dp(n+1 , -1);
        return rec(n , dp) ;
    }
};