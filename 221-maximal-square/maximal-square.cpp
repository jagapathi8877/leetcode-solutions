class Solution {
public:
    int maximalSquare(vector<vector<char>>& arr) {
        int m = arr.size() , n = arr[0].size() ;
        vector<vector<int>>dp(m , vector<int>(n , 0)) ;
        int ans = 0 ;
        for(int i = 0 ; i < m ; i++) dp[i][0] = arr[i][0] - '0';
        for(int j = 0 ; j < n ; j++) dp[0][j] = arr[0][j] - '0' ;
        for(int i = 1 ; i < m ; i++)
        {
            for(int j = 1 ; j < n ; j++)
            {
                if(arr[i][j] == '1' ) dp[i][j] = min({dp[i-1][j] , dp[i][j-1] , dp[i-1][j-1]}) + 1 ;
            }
        }
        for(auto i : dp) for(auto j : i) ans = max(ans , j) ;
        cout << ans ;
        return ans * ans ;
    }
};