class Solution {
public:
    int minimumCost(vector<int>& nums, int k) {
        int MOD = 1e9 + 7 ;
        long long ans = 0, res = k ;
        long long cnt = 0;
        for(auto i : nums)
            {
                if(res < i)
               {
                   long long need = ceil((double)(i - res) / k );
                   long long a = cnt + 1 , b = cnt + need ;
                   long long sum = (need%MOD) * ((a +b)%MOD)%MOD ;
                   sum = (sum * 500000004) % MOD;
                   ans = (ans + sum)%MOD ;
                   cnt += need ;
                   res += 1LL * need * k ;
               }
                res -= i;
            }
        return ans ;
    }
};