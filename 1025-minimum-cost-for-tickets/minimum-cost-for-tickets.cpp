class Solution {
public:
    int rec(int i , vector<int>& days, vector<int>& costs , vector<int>&dp )
    {
        int n = days.size() ;
        if(i >= n) return 0 ;
        if(dp[i] != -1) return dp[i] ;
        int one = costs[0] + rec(i+1 , days , costs , dp);
        int j = i ;
        while(j < n and days[j] < days[i]  + 7) j++;
        int sev = costs[1] + rec( j , days , costs , dp) ;
        j = i ;
        while(j < n and days[j] < days[i] + 30) j++ ;
        int thir = costs[2] + rec(j , days , costs , dp) ;
        return dp[i] = min({one , sev , thir}) ;
    }
    int mincostTickets(vector<int>& days, vector<int>& costs) {
        int n = days.size() ;
        vector<int>dp(n , -1) ;
        return rec(0 , days , costs , dp);
    }
};