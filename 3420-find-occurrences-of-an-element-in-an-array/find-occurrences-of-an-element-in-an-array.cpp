class Solution {
public:
    vector<int> occurrencesOfElement(vector<int>& nums, vector<int>& arr, int x) {
        vector<int>res ;
        vector<int>ans ;
        for(int i = 0 ; i < nums.size() ; i++) if(nums[i] == x) res.push_back(i) ;
        for(int i : arr) ans.push_back((i > res.size()) ? -1 : res[i-1])  ;
        return ans;
    }
};