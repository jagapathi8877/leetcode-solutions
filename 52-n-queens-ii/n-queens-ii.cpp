class Solution {
public:
    int check(int row , int col , vector<string>&sub)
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
        //Lower Left Diagonal
        while(row < sub.size() and col >= 0)
        {
            if(sub[row][col] == 'Q') return 0 ;
            row++;
            col--;
        }
        return 1 ;
    }
    void solve(int n , int col , vector<string>&sub , int&ans)
    {
        if(col == n) 
        {
            ans++;
            return ;
        }
        for(int row = 0 ; row < n ; row++)
        {
            if(check(row , col , sub))
            {
                sub[row][col] = 'Q' ;
                solve(n , col + 1 , sub , ans) ;
                sub[row][col] = '.' ;
            }
        }
    }
    int totalNQueens(int n) {
        vector<string>sub( n , string(n , '.')) ;
        int ans = 0 ;
        solve(n , 0 , sub , ans) ;
        return ans;
    }
};