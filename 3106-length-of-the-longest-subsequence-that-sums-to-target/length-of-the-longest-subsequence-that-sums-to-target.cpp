class Solution {
public:
    int rec(int i , int tar , vector<int>&arr , vector<vector<int>>&dp)
    {
        int n = arr.size() ;
        if(i >= n)
        {
            if(tar == 0) return 0 ;
            return -1e8 ;
        }
        if(dp[i][tar] != -1) return dp[i][tar] ;
        int pick = -1e8;
        if(arr[i] <= tar) pick = 1 + rec(i+1 , tar - arr[i] , arr , dp) ;
        int not_pick = rec(i+1 , tar , arr , dp) ;
        return dp[i][tar] = max(pick , not_pick) ;
    }
    int lengthOfLongestSubsequence(vector<int>& nums, int target) {
        vector<vector<int>>dp(nums.size() , vector<int>(target + 1 , -1)) ;
        int ans =  rec(0 , target , nums , dp);
        if(ans < 0) return -1 ;
        return ans;
    }
};