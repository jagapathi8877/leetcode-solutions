class Solution {
public:
    vector<vector<int>>dp ;
    int solve (int &i , int &j , string &s1 , string &s2 , string &s3)
    {
        if(i == s1.size() and j == s2.size()) return 1;
        if(dp[i][j] != -1) return dp[i][j] ;
        int k = i + j ;
        if(i < s1.size() and s1[i] == s3[k])
        {
            i++;
            if( solve(i , j , s1 , s2 , s3)) return dp[i-1][j] = 1 ;
            else i--;
        }
        if(j < s2.size() and s2[j] == s3[k])
        {
            j++;
            if(solve(i , j , s1 , s2 , s3)) return dp[i][j-1] = 1;
            else j--;
        }
        return dp[i][j] = 0;
    }   
    bool isInterleave(string s1, string s2, string s3) {
        if(s1.size() + s2.size() != s3.size()) return 0;
        int i = 0 , j = 0 ;
        dp.assign(s1.size() + 1 , vector<int>(s2.size() + 1 , -1));
        return solve(i , j , s1 , s2 , s3) ;

    } 
};