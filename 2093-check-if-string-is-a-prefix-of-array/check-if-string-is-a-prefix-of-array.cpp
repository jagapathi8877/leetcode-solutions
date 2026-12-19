class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int i = 0 ;
        for(auto str : words)
        {
            //if(str.size() > )
            for(int j = 0 ; j < str.size() ; j++)
            {
                if(s[i] != str[j]) return 0 ;
                i++;
            }
            if(i == s.size()) return 1 ;
        }
        return 0 ;
    }
};