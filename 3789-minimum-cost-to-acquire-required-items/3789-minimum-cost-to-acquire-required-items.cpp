class Solution {
public:
    long long minimumCost(int cost1, int cost2, int costBoth, int need1, int need2) {
        long long cost = 0 ;
        
            long long common = min(need1 , need2) ;
            long long x = min(cost1 , costBoth) ;
            long long y = min(cost2 , costBoth)  , z = min(costBoth , cost1 + cost2);
            long long res1 = need1 - common , res2 = need2 - common ;
            cout << cost << endl ;
            return 1LL *common * z + 1LL *res1 * x + 1LL *res2 * y ;
        
    }
};