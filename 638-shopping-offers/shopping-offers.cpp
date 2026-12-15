class Solution {
public:
    map<vector<int> , int>mp ;
    int rec(vector<int>& pr, vector<vector<int>>& sp, vector<int>& ne)
    {
        int n = ne.size() ;
        int ans= 0 ;
        if(mp.find(ne) != mp.end()) return mp[ne] ;
        for(int j = 0 ; j < n ; j++) ans += ne[j] * pr[j] ; 
        for(int j = 0 ; j < sp.size() ; j++)
        {
            int flag = 1 ;
            for(int k = 0 ; k < ne.size() ; k++)
            {
                if(ne[k] >= sp[j][k]) continue ;
                else 
                {
                    flag = 0 ;
                    break ;
                }
            }    
            if(flag == 0) continue ;
            int take = 1e9 ;
            for(int k = 0 ; k < ne.size() ; k++) ne[k] -= sp[j][k] ;
            take = sp[j][n] + rec(pr , sp , ne) ;
            for(int k = 0 ; k < ne.size() ; k++) ne[k] += sp[j][k] ;
            ans = min(ans , take) ;
        }
        return mp[ne] = ans ;
    }
    int shoppingOffers(vector<int>& pr, vector<vector<int>>& sp, vector<int>& ne) {
        mp.clear() ;
       return rec(pr , sp , ne) ;
    }
};

// price = [2,5], special = [[3,0,5],[1,2,10]], needs = [3,2]

