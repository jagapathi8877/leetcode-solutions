class Solution {
public:
    void rec(int i , vector<string>&ans , string &t , string &s)
    {
        if(i == s.size())
        {
            ans.push_back(t);
            return ;
        }
        if(isalpha(s[i]))
        {
            t[i] = toupper(s[i]) ;
            rec(i+1 , ans , t , s) ;
            t[i] = tolower(s[i]);
            rec(i+1 , ans , t , s);
        }  
        else rec(i+1 , ans , t , s) ;
    }
    vector<string> letterCasePermutation(string s) {
        vector<string>ans ;
        string t = s;
        rec(0,ans , t , s) ;
        return ans;
    }
};