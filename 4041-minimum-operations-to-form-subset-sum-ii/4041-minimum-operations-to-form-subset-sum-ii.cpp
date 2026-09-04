class Solution {
public:
    int rec(int i , int tar , vector<vector<pair<int,int>>>&mp , vector<vector<int>>&dp )
    {
        if(tar == 0) return 0 ;
        if(i == mp.size()) return 1e9 ;
        if(dp[i][tar] != -1) return dp[i][tar]; 
        int not_take = rec(i+1 , tar , mp , dp) ;
        int take = 1e9 ;
        for(int j = 0 ; j < mp[i].size() ; j++)
        {
            if(mp[i][j].first <= tar) take = min(take , mp[i][j].second + rec(i+1 , tar - mp[i][j].first , mp , dp)) ;
        }
        return dp[i][tar] = min(take, not_take) ;
    }
    int minOperations(vector<int>& nums, int sum) {
        int n = nums.size() ;
        vector<vector<pair<int,int>>>mp(n) ;
        for(int i = 0 ; i < nums.size() ; i++)
        {
            int temp = nums[i] ;
            //MULTIPLI
            int ops = 0; 
            while(temp <= sum)
            {
                mp[i].push_back({temp , ops});
                temp *= 2 ;
                ops++;
            }
            temp = nums[i] ;
            ops = 0 ;

            //DIV and also DIV With odd chain
            while(temp)
            {
                if(temp&1)
                {
                    int x = temp/2 ;
                    int extraops = ops + 1 ;
                    while(x <= sum and x > 0)
                    {
                        mp[i].push_back({x , extraops});
                        x *= 2 ;
                        extraops++;
                    }
                }
                temp/=2 ;
                ops++;
                if(temp > 0) mp[i].push_back({temp , ops});
            }
        }
        vector<vector<int>>dp(n , vector<int>(sum+1 , -1)) ;
        int ans = rec(0 , sum , mp , dp) ;
        if(ans >= 1e9) return -1 ;
        return ans;
    }
};