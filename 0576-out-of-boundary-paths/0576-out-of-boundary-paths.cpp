class Solution {
public:
    int dx[4] = {-1 , 0 , 1 , 0} ;
    int dy[4] = {0 , 1 , 0 , -1} ;
    int dp[51][51][51];
    int MOD = 1e9 + 7 ;
    int rec(int i , int j , int moves , int m , int n )
    {
        if(i < 0 or i >= m or j < 0 or j >= n) return 1 ;
        if(moves == 0) return 0;
        if(dp[moves][i][j] != -1) return dp[moves][i][j] ;
        long long ans = 0 ;
        for(int x = 0 ; x < 4 ; x++)
        {
            int new_i = dx[x] + i , new_j = dy[x] + j ;
            ans = (ans + rec(new_i , new_j , moves - 1 ,  m , n))%MOD ;   
        }
        return dp[moves][i][j] = ans ;
    }
    int findPaths(int m, int n, int maxMove, int startRow, int startColumn) {
        memset(dp , -1 , sizeof(dp));
        return rec(startRow , startColumn , maxMove , m , n) ;
    }
};