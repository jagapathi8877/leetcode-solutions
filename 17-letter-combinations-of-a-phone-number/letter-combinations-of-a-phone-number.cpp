class Solution {
public:
    vector<string>ans ;
    void rec(int i , string&s , string&digits , unordered_map<int,string>&mp)
    {
        if(i == digits.size())
        {
            ans.push_back(s);
            return;
        }
        for(auto j : mp[digits[i] - '0'])
        {
            s+=j;
            rec(i+1,s,digits,mp);
            s.pop_back();
        }
    }
    vector<string> letterCombinations(string digits) {
        unordered_map<int , string>mp;
        mp[2] = "abc";
        mp[3] = "def";
        mp[4] = "ghi";
        mp[5] = "jkl";
        mp[6] = "mno";
        mp[7] = "pqrs";
        mp[8] = "tuv";
        mp[9] = "wxyz";
        string s ;
        rec(0 , s , digits , mp);
        return ans;
    }
};