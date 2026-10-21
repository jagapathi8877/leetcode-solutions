class Solution {
public:
    double dp[26][26][101] ;
    int dx[8] = {2, 2, -2, -2, 1, 1, -1, -1} ;
    int dy[8] = {1, -1, 1, -1, 2, -2, 2, -2} ;
    double rec(int i , int j , int k , int n)
    {
        if(i < 0 or i >= n or j < 0 or j >= n) return 0.0 ;
        if(k == 0) return 1.0 ;
        if(dp[i][j][k] != -1.0) return dp[i][j][k] ;
        double ans = 0.0 ;
        for(int x = 0 ; x < 8 ; x++)
        {
            int new_i = i + dx[x] , new_j = j + dy[x] ;
            ans += rec(new_i , new_j , k-1 , n)/8.0;
        }
        return dp[i][j][k] = ans ;
    }
    double knightProbability(int n, int k, int row, int column) {
        for(int i = 0 ; i < 26 ; i++) for(int j = 0 ; j < 26 ; j++) for(int k = 0 ; k < 101 ; k++) dp[i][j][k] = -1.0;
        return rec(row , column , k , n) ;
    }
};