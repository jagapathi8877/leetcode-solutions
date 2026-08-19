class Solution {
public:
    string findDifferentBinaryString(vector<string>& nums) {

        unordered_map<string,int>mp ;
        for(auto i : nums) mp[i] = 1 ;
        int n = nums[0].size() ;
        string s = "" ;
        for(auto i : nums) s += i ;
        if(mp.size() == 1)
        {
            if(nums[0][0] == '0')
            {
                string ans(n , '1') ;
                return ans ;
            }
            else  
            {
                string ans(n , '0') ;
                return ans ;
            }
        }
        string temp = s ;
        reverse(temp.begin() , temp.end()) ;
        s += temp ;
        for(int i = 0 ; i+n-1 < s.size() ; i++)
        {
            string res = s.substr(i ,n);
            if(mp[res]) continue ;
            else return res ;
        }
        return "" ;
    }
};