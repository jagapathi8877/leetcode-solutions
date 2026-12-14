
class Solution {
public:
    int countPyramids(vector<vector<int>>& grid) {
       int m = grid.size(), n = grid[0].size() ;
        vector<vector<int>>pref(m , vector<int>(n+1,0)) ;
        for(int i = 0 ; i < m ; i++) for(int j = 0 ; j < n ; j++) pref[i][j+1] = pref[i][j] + grid[i][j] ;
        int cnt = 0 ;
        //Go down 
        for(int i = 0 ; i < m ; i++)
        {
            for(int j = 0 ; j < n ; j++)
            {
                if(grid[i][j] == 1)
                {
                    for(int k = 2 ; ; k++)
                    {
                        int row = i+k-1 ;
                        int left = j - k + 1 , right = j + k-1 ;
                        if(left < 0 or right >= n or row >= m) break ;
                        int tot = pref[row][right+1] - pref[row][left] ;
                        if(tot == 2*k -1) cnt++;
                        else break ;
                    }
                }
            }
        }
        //Go Up
        for(int i = 0 ; i < m ; i++)
        {
            for(int j = 0 ; j < n ; j++)
            {
                if(grid[i][j] == 1)
                {
                    for(int k = 2 ; ; k++)
                    {
                        int row = i - k + 1 ;
                        int left = j -k + 1 , right = j + k - 1 ;
                        if(left < 0 or right >= n or row < 0) break ;
                        int tot = pref[row][right+1] - pref[row][left] ;
                        if(tot == 2 * k - 1) cnt++;
                        else break ;
                    }
                }
            }
        }
        return cnt ;
    }

};

// [[1,1,1,1,0],
//  [1,1,1,1,1],
//  [1,1,1,1,1],
//  [0,1,0,0,1]]