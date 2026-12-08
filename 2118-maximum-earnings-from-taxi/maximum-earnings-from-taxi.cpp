class Solution {
public:
    long long dp[100001];
    long long rec(int i , vector<vector<int>>& rides)
    {
        int n = rides.size() ;
        if(i >= n) return 0 ;
        if(dp[i] != -1) return dp[i] ;
        int l = i + 1, r = n - 1;
        int j = n;
        while(l <= r)
        {
            int mid = (l + r) / 2;
            if(rides[mid][0] >= rides[i][1])
            {
                j = mid;
                r = mid - 1;
            }
            else
            {
                l = mid + 1;
            }
        }
        long long res = rides[i][1] - rides[i][0] + rides[i][2] ;
        long long take = res + rec(j , rides) ;
        long long not_take = rec(i+1 , rides) ;
        return dp[i] =  max(take , not_take) ;
    }
    long long maxTaxiEarnings(int n, vector<vector<int>>& rides) {
        memset(dp , -1 , sizeof(dp)) ;
        sort(rides.begin() , rides.end()) ;
        return rec(0 , rides) ;
    }
};

// 1 6 1  3 10 2 