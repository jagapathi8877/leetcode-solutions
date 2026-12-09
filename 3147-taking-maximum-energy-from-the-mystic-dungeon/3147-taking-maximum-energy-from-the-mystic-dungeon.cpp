class Solution {
public:
    int maximumEnergy(vector<int>& arr, int k) {
        int n = arr.size() ;
        vector<int>dp(n,0) ;
        int ans = INT_MIN ;
        for(int i = n-1 ; i >= 0 ; i--)
        {
            if(i + k < n )dp[i] = arr[i] + dp[i+k];
            else dp[i] = arr[i] ;
            ans = max(ans , dp[i]);
        }
        return ans ;
    }
};