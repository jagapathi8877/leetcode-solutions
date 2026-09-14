class Solution {
public:
    int rec(int i , int tar , vector<vector<int>>&dp , vector<int>&arr)
    {
        if(tar == 0) return 1 ;
        if(i < 0) return 0 ;
        if(dp[i][tar] != -1) return dp[i][tar] ;
        int pick = 0 ;
        if(arr[i] <= tar) pick = rec(arr.size() - 1, tar - arr[i] , dp , arr) ;
        int not_pick = rec(i-1 , tar , dp , arr) ;
        return dp[i][tar] = pick + not_pick;
    }
    int combinationSum4(vector<int>& arr, int target) {
        int n = arr.size() ;
        vector<vector<int>>dp(n , vector<int>(target+1 , -1)) ;
        return rec(n-1 , target , dp , arr);
    }
};