class Solution {
public:
    int minimumCardPickup(vector<int>& arr) {
        int i = 0 ;
        unordered_map<int,int>mp ;
        int ans = INT_MAX ;
        for(int j = 0 ; j < arr.size() ; j++)
        {
            mp[arr[j]]++;
            while(mp[arr[j]] > 1)
            {
                ans = min(ans , j - i + 1) ;
                mp[arr[i]]--;
                i++;
            }
        }
        return ans == INT_MAX ? -1 : ans;
    }
};