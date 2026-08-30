class Solution {
public:
    int fun(vector<int>&arr)
    {
        int n = arr.size() ;
        vector<int>pref(n) , suff(n) ;
        int score = 0 ;
        pref[0] = arr[0] ;
        for(int i = 1; i < n ; i++) pref[i] = gcd(pref[i-1] , arr[i]) ;
        suff[n-1] = arr[n-1] ;
        for(int i = n-2 ; i >= 0 ; i--) suff[i] = gcd(suff[i+1] , arr[i]) ;
        int cnt = 0 ;
        for(int i = 0 ; i < n -1 ; i++)
        {
            if(pref[i] == suff[i+1]) cnt++;
        }
        return cnt ;
    }
    int maxValidSplits(vector<int>& nums) {
        int n = nums.size() ;
        int maxi = fun(nums) ;
        for(int i = 0 ; i < n ; i++)
        {
            vector<int>temp = nums ;
            temp.erase(temp.begin() + i) ;
            maxi = max(maxi , fun(temp));
        }
        return maxi ; 
    }
};