class Solution {
public:
    // long long dp[100001][2] ;
    // long long rec(int i , int o , vector<int>&nums)
    // {
    //     int n = nums.size() ;
    //     if(i == n-1) 
    //     {
    //         if(o == 0) return 0 ;
    //         return 1e15 ;
    //     }
    //     if(dp[i][o] != -1) return dp[i][o];
    //     int x = o ;
    //     if(o == 1) o = 0 ;
    //     else if(o == 0) o = 1 ;
    //     long long take =  nums[i] + rec(i+1 , o  , nums) ;
    //     o = x ;
    //     long long not_take = rec(i+1 , o , nums) ;
    //     return dp[i][o] = min(take , not_take) ;
    // }
//     long long minCost(vector<int>& nums) {
//         memset(dp , -1 , sizeof(dp)) ;
//         long long ans = nums[0] + 1LL * nums[nums.size() - 1] ;
//         return ans + rec(1 , 0 , nums) ;
//     }
// };

long long minCost(vector<int>& nums) {
        long long dp[100001][2] ;
        int n = nums.size() ;
        dp[n-1][0] = 0 ;
        dp[n-1][1] = 1e15 ;
        for(int i = n - 2 ; i>= 0 ; i--)
        {
            for(int o = 0 ; o < 2 ; o++)
            {
                int x = o ;
                if(o == 1) o= 0;
                else if(o == 0) o = 1 ;
                long long take = nums[i] + dp[i+1][o];
                o = x ;
                long long not_take = dp[i+1][o] ;
                dp[i][o] = min(take , not_take) ;
            }
        }
        long long ans = 1LL * nums[0] + nums[nums.size()-1] ;
        return ans + dp[1][0] ;
    }
};