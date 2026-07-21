class Solution {
public:
    int garbageCollection(vector<string>& garbage, vector<int>& travel) {
        int n = garbage.size();
        vector<int>arr(travel.size()) ;
        arr[0] = travel[0] ;
        for(int i = 1 ; i < travel.size() ; i++) arr[i] = arr[i-1] + travel[i] ;
        
        int pref = 0 ;
        int ans = 0 , last_g = 0 , last_p = 0, last_m = 0 ;
        for(int i = 0 ; i < garbage.size() ; i++)
        {

            ans += garbage[i].size() ;
            for(int j = 0; j < garbage[i].size() ; j++)
            {
                if(garbage[i][j] == 'G') last_g = i ;
                if(garbage[i][j] == 'M') last_m = i ;
                if(garbage[i][j] == 'P') last_p = i ;
            }
        }
        if(last_g > 0) ans += arr[last_g-1] ;
        if(last_m > 0) ans += arr[last_m-1] ;
        if(last_p > 0) ans += arr[last_p-1] ;
        return ans ;
    }
};