class Solution {
public:
    int check(vector<vector<char>>&grid , int row , int col , char ch)
    {
        for(int j = 0 ; j < 9 ; j++) if(grid[row][j] == ch) return 0 ;
        for(int i = 0 ; i < 9 ; i++) if(grid[i][col] == ch) return 0 ;
        int box_r = row - (row%3) , box_c = col - (col%3) ;
        for(int i = box_r ; i < box_r + 3 ; i++)
        {
            for(int j = box_c ; j < box_c+3 ; j++) if(grid[i][j] == ch) return 0 ;
        }
        return 1 ;
    }
    int solve(vector<vector<char>>&grid)
    {
        for(int i = 0 ; i < 9 ; i++)
        {
            for(int j = 0; j < 9 ; j++)
            {
                if(grid[i][j] == '.')
                {
                    for(char ch = '1' ; ch <= '9' ; ch++)
                    {
                        if(check(grid , i , j , ch))
                        {
                            grid[i][j] = ch ;
                            if(solve(grid)) return 1 ;
                            else grid[i][j] = '.' ;
                        }
                    }
                    return 0 ;
                }
            }
        }
        return 1 ;
    }
    void solveSudoku(vector<vector<char>>& board) {
        solve(board) ;
    }
};