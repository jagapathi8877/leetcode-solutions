class Solution {
public:
    vector<int> gcdValues(vector<int>& nums, vector<long long>& q) {
        int n = nums.size() ;
        int maxi = *max_element(nums.begin() , nums.end()) ;
        vector<int>mp(maxi+1, 0) ;
        for(auto i : nums) mp[i]++;
        vector<long long>gcd(maxi+1 , 0 ) ;
        for(int i = 1 ; i <= maxi ; i++)
        {
            gcd[i] = mp[i] ;
            for(int j = 2*i ; j <= maxi ; j+=i) gcd[i] += mp[j];
        }
        
        for(int i = 1 ; i <= maxi ; i++) gcd[i] = gcd[i] * (gcd[i] -1 )/2 ;
        for(int i = maxi ; i >= 1; i--)
        {
            for(int j = 2 * i ; j <=maxi ; j+= i) gcd[i] -= gcd[j];
        }
        vector<long long>pref(maxi + 1 , 0) ;
        for(int i = 1 ; i <= maxi ; i++) pref[i] += pref[i-1] + gcd[i] ;
        vector<int>ans ;
        for(int i = 0 ; i < q.size() ; i++)
        {
            long long hi = q[i] ;
            ans.push_back(lower_bound(pref.begin() , pref.end() , hi + 1) - pref.begin());
        }
        return ans; 
    }
};