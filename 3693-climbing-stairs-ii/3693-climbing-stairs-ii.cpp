class Solution {
public:
    int dp[100001] ;
    int rec(int i , vector<int>&cost)
    {
        int n = cost.size() ;
        if(i == n) return 0 ;
        if(dp[i] != -1) return dp[i] ;
        int ans = INT_MAX ;
        if(i+1 <= n) ans = min(ans , rec(i+1 , cost) + cost[i] + 1) ;
        if(i+2 <= n) ans = min(ans , rec(i+2 , cost) + cost[i+1] + 4) ;
        if(i+3 <= n) ans = min(ans , rec(i+3 , cost) + cost[i+2] + 9) ;
        return dp[i] = ans ;
    }
    int climbStairs(int n, vector<int>& costs) {
        memset(dp , -1 , sizeof(dp)) ;
        return rec(0 , costs) ;
    }
};