class Solution {
public:
    int mirrorDistance(int n) {
        int orig = n ;
        int rem = 0 ;
        while(n)
            {
                rem = rem*10 + n%10;
                n/=10;
            }
        return abs(orig - rem);
    }
};