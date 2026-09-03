class Solution {
public:
    int rec(int prev , int curr , vector<vector<int>>&dp , vector<int>&arr)
    {
        if(curr == arr.size()) return 0 ;
        if(dp[prev][curr] != -1) return dp[prev][curr] ;
        int not_pick = rec(prev , curr + 1 , dp , arr) ;
        int pick = 0 ;
        if(prev == 0 || arr[prev-1] < arr[curr]) pick = 1 + rec(curr + 1 , curr+1 , dp , arr);
        return dp[prev][curr] = max(pick , not_pick);
    }
    int lengthOfLIS(vector<int>& nums) {
        int n = nums.size() ;
        vector<vector<int>>dp(n+1 , vector<int>(n+1 , -1));
        return rec(0,0,dp,nums) ;
    }
};