class Solution {
public:
    int findMinMoves(vector<int>& arr) {
        long long sum = 0 ;
        int ans = 0 ;
        for(auto i : arr) sum += i;
        int n = arr.size() ;
        if(sum%n != 0) return -1;
        int need = sum/n ;
        long long pref = 0 ;
        for(int i = 0 ; i < n ; i++)
        {
            int res = arr[i] - need ;
            pref += res ;
            ans = max((long long)ans , max(abs(pref) , (long long)res)) ;
        }
        return ans ;
    }
};