class Solution {
public:
    void gameOfLife(vector<vector<int>>& arr) {
        int m = arr.size() , n = arr[0].size() ;
        int res = 0 ;
        vector<vector<int>>ans(m , vector<int>(n));
        for(int i = 0 ; i < m ; i++)
        {
            for(int j = 0 ; j < n ; j++)
            {
                res = 0 ;
                if(i-1 >= 0) 
                {
                    res += arr[i-1][j] ; //up
                    if(j-1 >= 0) res += arr[i-1][j-1] ;//lu 
                    if(j+1 <= n-1) res += arr[i-1][j+1] ;
                }
                if(j > 0) res += arr[i][j-1] ;
                if(j+1 < n) res += arr[i][j+1] ;
                if(i+1 <= m - 1)
                {
                    res += arr[i+1][j];
                    if(j-1 >= 0) res += arr[i+1][j-1] ;
                    if(j+1 < n) res += arr[i+1][j+1] ;
                }
                if(arr[i][j] == 1)
                {
                    if(res > 3 or res < 2 ) ans[i][j] = 0 ;
                    else ans[i][j] = arr[i][j] ;
                }
                else if(arr[i][j] == 0) 
                {
                    if(res == 3) ans[i][j] = 1;
                    else ans[i][j] = arr[i][j] ;
                }
            }
        }
        for(int i =0 ; i < m ; i++) for(int j = 0 ; j < n ; j++) arr[i][j] = ans[i][j] ;
        ans.clear() ;
    }
};