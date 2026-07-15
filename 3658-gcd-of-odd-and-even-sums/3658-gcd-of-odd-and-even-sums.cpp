class Solution {
public:
    int gcdOfOddEvenSums(int n) {
        int od = n * (n+1) , ev = n * n ;
        return __gcd(od , ev) ;
    }
};