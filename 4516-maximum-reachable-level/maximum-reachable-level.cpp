class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
        while(t > 0 and x < 100)
        {
            if(x < 70)
            {
                if( t < fastRate) return x ;
                x += 1 ;
                t -= fastRate;
            }
            else
            {
                if(t < slowRate) return x ;
                x += 1 ;
                t -= slowRate ;
            }
        }
        return x ;
    }
};