class Solution {
public:
    long long minOperations(vector<int>& a, vector<int>& b) {
        long long ans = 0 , miniii = LLONG_MAX; 
        for(int i = 0 ; i < a.size() ; i++) ans += abs(a[i] - b[i]) ;
        int n = a.size() ;
        for(int i = 0 ; i < n ; i++)
        {
            int mini = min(a[i] , b[i]) ;
            int maxi = max(a[i] , b[i]) ;
            long long extra = 0 ;
            if(b[n] < mini) extra = mini - b[n] ;
            else if(maxi < b[n]) extra = b[n] - maxi ;
            miniii = min(extra , miniii) ;
        }
        return ans + miniii + 1 ;
    }
};
