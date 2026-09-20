class Solution {
public:
    int total = 0 , tar = 0 ;
    int rec(int i , int sum , vector<int>&arr , vector<vector<int>>&dp )
    {   
        if(i < 0)
        {
            if(2*sum - total == tar) return 1 ;
            else return 0;
        }
        if(dp[i][sum] != -1) return dp[i][sum];
        int not_pick = rec(i-1 , sum , arr , dp) ;
        int pick = rec(i-1 , sum + arr[i] , arr , dp) ;
        return dp[i][sum] = pick + not_pick;
    }
    int findTargetSumWays(vector<int>& arr, int target) {
        int sum = 0 , n = arr.size();
        for(int i : arr) sum += i ;
        total = sum ;
        tar = target;
        vector<vector<int>>dp(n , vector<int>(sum + 1 , -1)) ;
        return rec(n-1 , 0 , arr , dp) ;
    }
};