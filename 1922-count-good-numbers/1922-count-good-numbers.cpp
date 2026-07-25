class Solution {
public:
    const long long MOD = 1e9 + 7;
    long long power(long long x  , long long n)
    {
        long long ans = 1 ;
        while(n)
        {
            if(n&1)
            {
                ans = (ans * x)%MOD ;
                n--;
            }
            else
            {
                n/=2 ;
                x = (1LL * x * x)%MOD ;
            }
        }
        return ans;
    }  
    int countGoodNumbers(long long n) {
        long long odd = n/2 , eve = (n+1)/2 ;
        long long ans =  (power(4 , odd)  * power(5 , eve))%MOD ;
        return ans ;
    }
};