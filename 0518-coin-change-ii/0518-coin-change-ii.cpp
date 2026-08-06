class Solution {
public:
    int rec(int i , int tar , vector<int>&arr  , vector<vector<int>>&dp)
    {
        if(i == 0)
        {
            if(tar % arr[i] == 0) return 1 ;
            return 0 ;
        }
        if(dp[i][tar] != -1 ) return dp[i][tar] ;
        int pick = 0 ;
        if(arr[i] <= tar) pick = rec(i , tar - arr[i] , arr , dp) ;
        int not_pick = rec(i-1 , tar , arr , dp) ;
        return dp[i][tar] = pick + not_pick;
    }
    int change(int amount, vector<int>& coins) {
        vector<vector<int>>dp(coins.size() , vector<int>(amount + 1, -1)) ;
        return rec(coins.size() - 1 , amount , coins , dp) ;
    }
};