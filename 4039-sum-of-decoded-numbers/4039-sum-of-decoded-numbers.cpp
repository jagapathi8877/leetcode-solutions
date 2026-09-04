class Solution {
public:
    int MOD = 1e9 + 7 ;
    long long power(int x , int n)
    {
        long long ans = 1 ;
        while(n)
        {
            if(n & 1)
            {
                ans = (1LL * ans * x)%MOD;
                n--;
            }
            else
            {
                n/=2 ;
                x = (1LL * x * x)%MOD;
            }
        }
        return ans ;
    }
    int sumDecoded(vector<long long>& nums) {
        long long sum = 0 ;
        for(auto i : nums)
        {
            long long width = i%10 ;
            long long di = i/10;
            long long digits = log10(di) + 1;
            long long rem = digits - width ;
            long long div = power(10,rem);
            long long xi = di/div , yi = di%div ;
            long long dec = power(xi,yi) ;
            sum = (sum + dec)%MOD;
        }
        return sum;
    }
};