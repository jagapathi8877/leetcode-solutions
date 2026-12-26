class Solution {
public:
    int countHousePlacements(int n) {
        int MOD = 1e9 + 7 ;
        vector<long long>arr(n+1, 0) ;
        arr[0] = 1 ;
        arr[1] = 2;
        for(int i = 2 ; i <= n ; i++) arr[i] = (arr[i-1] + arr[i-2])%MOD ;
        long long val = arr[n] ;
        return (val * val)%MOD ;

    }
};