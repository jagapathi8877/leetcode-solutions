class Solution {
public:
    int mySqrt(int x) {
        int prev = 0 ;
        for(long long i = 0 ; i * i <= x ; i++) 
        {
            if(i*i == x) return i ;
            else prev = i ;
        }
        return prev;
    }
};