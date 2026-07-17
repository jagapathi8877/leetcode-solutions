    class Solution {
    public:
        int carFleet(int target, vector<int>& arr, vector<int>& speed) {
            int ans = 0;
            int n = arr.size() ;
            vector<pair<int,int>>mp ;
            for(int i = 0 ; i < arr.size() ; i++) mp.push_back({arr[i] , speed[i]}) ;
            sort(mp.rbegin() , mp.rend());
            double curr = 0;
            for(auto i : mp)
            {
                double time = (double)(target - i.first)/i.second ;
                if(time > curr)
                {
                    ans++;
                    curr = time;
                }
            }
            return ans ;
        }
    };