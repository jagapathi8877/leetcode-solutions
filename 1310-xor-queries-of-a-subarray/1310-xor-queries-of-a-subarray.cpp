class Solution {
public:
    vector<int> xorQueries(vector<int>& arr, vector<vector<int>>& queries) {
        int n = arr.size() ;
        vector<int>pref(n) ;
        pref[0] = arr[0] ;
        vector<int>ans ;
        for(int i = 1 ; i < n ; i++) pref[i] = arr[i] ^ pref[i-1] ;
        for(auto i : queries)
        {
            int l = i[0] , r = i[1] ;
            if(l == 0) ans.push_back(pref[r]) ;
            else ans.push_back(pref[r] ^ pref[l-1]) ;
        }
        return ans ;
    }
};