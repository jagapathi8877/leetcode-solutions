class Solution {
public:
    vector<int> partitionLabels(string s) {
        unordered_map<char,int>mp ;
        for(int i = 0 ; i < s.size() ; i++) mp[s[i]] = i ;
        int n = s.size() ;
        int j = 0 ;
        vector<int>ans ;
        int end_of_the_char = 0 ;
        for(int i = 0 ; i < n ; i++)
        {
            end_of_the_char = max(end_of_the_char , mp[s[i]]);
            if(i == end_of_the_char)
            {
                ans.push_back(end_of_the_char - j+1) ;
                j = i+1;
            }
        }
        return ans ;
    }
};