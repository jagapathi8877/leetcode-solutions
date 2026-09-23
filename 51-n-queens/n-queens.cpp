class Solution {
public:
    int check(int row , int col , vector<string>&sub, int n)
    {
        int r = row , c = col ;
        //Upper Left Diagonal
        while(row >= 0 and col >= 0)
        {
            if(sub[row][col] == 'Q') return 0 ;
            row--;
            col--;
        }
        row = r , col = c ;
        //Left
        while(col >= 0) 
        {
            if(sub[row][col] == 'Q') return 0 ;
            col--;
        }
        row = r , col = c ;
        //Lower left Diagonal
        while(row < n and col >= 0)
        {
            if(sub[row][col] == 'Q') return 0 ;
            row++;
            col--;
        }
        return 1 ;
    }
    void solve(int n , int col , vector<string>&sub , vector<vector<string>>&ans )
    {
        if(col == n) 
        {
            ans.push_back(sub) ;
            return ;
        }
        for(int row = 0 ; row < n ; row++)
        {
            if(check(row , col , sub , n))
            {
                sub[row][col] = 'Q' ;
                solve(n, col + 1 , sub , ans) ;
                sub[row][col] = '.';
            }
        }
    }
    vector<vector<string>> solveNQueens(int n) {
        vector<vector<string>>ans ;
        vector<string>sub(n , string(n,'.'));
        solve(n , 0,sub,ans) ;
        return ans ;
    }
};