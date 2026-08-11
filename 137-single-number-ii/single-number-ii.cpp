class Solution {
public:
    int singleNumber(vector<int>& nums) {
        map<int,int> res ;
        for(int i : nums) res[i]++ ;
        for(auto j : res) 
        {
            if(j.second == 1) return j.first ;
        }
        return -1 ;
    }
};