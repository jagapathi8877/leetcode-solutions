class Solution {
public:
    int nthUglyNumber(int n, int a, int b, int c) {
        long long ab = lcm(1LL * a, 1LL * b) , bc = lcm(1LL * b, 1LL * c) , ac = lcm(1LL * a, 1LL * c) , abc = lcm(1LL * ab ,1LL * c) ;
        long long low = 1 , high = 2e9 ;
        while(low < high)
        {
            long long mid = low + (high - low)/2 ;
            long long cnt = mid/a + mid/b + mid/c - mid/ab - mid/bc - mid/ac + mid/abc ;
            if(cnt < n) low = mid + 1 ;
            else high = mid ;
        }
        return low ;
    }
};