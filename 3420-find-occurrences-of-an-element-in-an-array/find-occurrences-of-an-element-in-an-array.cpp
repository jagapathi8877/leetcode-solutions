class Solution {
public:
    vector<int> occurrencesOfElement(vector<int>& nums, vector<int>& arr, int x) {
        unordered_map<int,vector<int>>mp ;
        for(int i = 0 ; i < nums.size() ; i++) mp[nums[i]].push_back(i) ;
        vector<int>ans ;
        for(auto i : arr)
        {
            vector<int>&v = mp[x] ;
            if(i > v.size()) ans.push_back(-1);
            else ans.push_back(v[i-1]); 
        }
        return ans ;
    }
};