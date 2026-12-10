class Solution {
public:
    long long dp[100001] ;
    long long rec(int i , vector<vector<int>>&arr)
    {
        int n = arr.size() ;
        if(i >= n) return 0 ;
        if(dp[i] != -1) return dp[i] ;
        long long take = arr[i][0] + rec(i + 1 + arr[i][1] , arr) ;
        long long not_take = rec(i+1 ,arr) ;
        return dp[i] = max(take , not_take) ;
    }
    long long mostPoints(vector<vector<int>>& questions) {
        memset(dp,-1, sizeof(dp)) ;
        return rec(0 , questions) ;
    }
};