class Solution {
public:
    int solve(int i , vector<int>&cost , vector<int>&dp , int n)
    {
        if(i == n) return 0 ;
        if(dp[i] != -1) return dp[i] ;
        int ans = INT_MAX;
        if(i+1 <= n) ans = min(ans , solve(i+1 , cost , dp , n) + cost[i] + 1) ;
        if(i+2 <= n) ans = min(ans , solve(i+2 , cost , dp , n) + cost[i+1] + 4) ;
        if(i+3 <= n) ans = min(ans , solve(i+3 , cost , dp , n) + cost[i+2] + 9) ;
        return dp[i] = ans ;
    }
    int climbStairs(int n, vector<int>& costs) {
        vector<int>dp(n+1,-1);
        return solve(0 , costs , dp , n) ;
    }
};