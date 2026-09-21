class Solution {
public:
    void rec(vector<int>&vis , string&temp , string &s , set<string>&st)
    {    
        if(temp.size() != 0) st.insert(temp);
        for(int i = 0 ; i < s.size() ; i++)
        {
            if(vis[i] == 0)
            {
                temp += s[i];
                vis[i] = 1 ;
                rec(vis , temp , s , st);
                vis[i] = 0 ;
                temp.pop_back();
            }
        }
        if(temp.size() != 0 and temp.size() == s.size()) return ;
    }
    int numTilePossibilities(string s) {
        int n = s.size();
        vector<int>vis(n , 0) ;
        set<string>st ;
        string temp ;
        rec(vis , temp , s , st) ;
        return st.size();
    }
};