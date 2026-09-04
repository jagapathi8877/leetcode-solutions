class Solution {
public:
    int MOD = 1e9 + 7 ;
    long long pow(int n)
    {
        long long ans = 1 ;
        long long x = 3;
        while(n)
        {
            if(n&1) 
            {
                ans = (ans * x)%MOD;
                n--;
            }
            else
            {
                x = (1LL * x * x)%MOD;
                n/=2;
            }
        }
        return ans;
    }
    int maxNiceDivisors(int n) {
        if(n == 1) return 1;
        if(n%3 == 0) return pow(n/3);
        if(n%3 == 1) return (4LL * pow(n/3 - 1))%MOD;
        if(n%3 == 2) return (2LL * pow(n/3))%MOD ;
        return -1;
    }
};