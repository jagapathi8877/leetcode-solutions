class Solution {
public:
    int rec(int i , int tar , vector<int>&arr , vector<vector<int>>&dp)
    {
        if(tar < 0 or i < 0) return 1e9;
        if(tar == 0) return 0 ;
        if(dp[i][tar] != -1) return dp[i][tar] ;
        int not_pick = rec(i-1,tar , arr , dp) ;
        int pick = 1e9 ;
        if(arr[i] <= tar) pick = 1 + rec(i , tar - arr[i] , arr , dp) ;
        return dp[i][tar] = min(pick , not_pick) ;

    }
    int numSquares(int n) {
        vector<int>arr;
        for(int i = 1 ; i*i <= n ; i++) arr.push_back(i*i) ;
        int m = arr.size() ;
        vector<vector<int>>dp(m , vector<int>(n+1,-1)); 
        return rec(m-1 , n , arr , dp);
    }
};