class Solution {
public:
    vector<int> arrayRankTransform(vector<int>& arr) {
        vector<int>temp = arr ;
        sort(arr.begin() , arr.end()) ;
        unordered_map<int,int>mp ;
        int rank = 1;
        for(auto i : arr)
        {
            if(mp[i]) continue ;
            mp[i] = rank;
            rank+=1;
        }
        vector<int>ans(arr.size()) ;
        for(int i = 0 ;i < temp.size() ; i++) ans[i] = mp[temp[i]];
        return ans ;
    }
};