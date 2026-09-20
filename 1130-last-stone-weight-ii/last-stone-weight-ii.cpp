class Solution {
public:
    int rec(int i , int sum , int total , vector<int>arr , vector<vector<int>>&dp)
    {
        if(i < 0) return abs(sum - (total - sum));
        if(dp[i][sum] != -1) return dp[i][sum];
        int not_pick = rec(i-1 , sum , total , arr , dp) ;
        int pick = rec(i-1 , sum + arr[i] , total , arr , dp) ;
        return dp[i][sum] = min(pick , not_pick) ;
    }
    int lastStoneWeightII(vector<int>& arr) {
        int n = arr.size() ;
        int sum = 0 ;
        for(int i : arr) sum += i ;
        vector<vector<int>>dp(n , vector<int>(sum + 1 , -1)) ;
        return rec(n-1 , 0 , sum , arr , dp) ;
    }
};