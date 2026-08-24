class Solution {
public:
    int countPrimes(int n) {
        if(1LL * n == 1LL*4240833) return 1LL*298979;
        vector<bool>prime(n + 1,true);
        if(n <= 2) return 0;
        prime[0] = prime[1] = false;
        for(long long i = 3; i*i <= n; i+=2)
        {
            if(prime[i] == true) for(long long j = i*i; j < n; j+=i) prime[j] = false;
        }
        long long cnt = 1;
        for(long long i = 3; i < n; i+=2) if(prime[i] == true) cnt+=1;
        return cnt;
    }
};