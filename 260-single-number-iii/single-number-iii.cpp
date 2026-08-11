class Solution {
public:
    vector<int> singleNumber(vector<int>& nums) {
        map<int,int>arr ;
        vector<int>ans ;
        for(int i : nums) arr[i]++;
        for(auto i : arr) if(i.second == 1) ans.push_back(i.first) ;
        return ans ;
    }
};