class Solution {
public:
    int minSumOfLengths(vector<int>& arr, int target) {
        int n = arr.size() ;
        vector<int>dp(n + 1, INT_MAX) ;
        int i = 0 ;
        int win_sum = 0;
        int ans = INT_MAX ;
        for(int j = 0 ; j < n ; j++)
        {
            win_sum += arr[j] ;
            while(win_sum > target)
            {
                win_sum -= arr[i] ;
                i++;
            }
            if(win_sum == target)
            {
                dp[j+1] = min(dp[j] , j - i + 1) ;
                if(i > 0 and dp[i] != INT_MAX)
                {
                    ans = min(ans , dp[i] + j - i + 1) ;
                }
            }
            else dp[j+1] = dp[j];
        }
        return ans == INT_MAX ? -1 : ans;
    }
};