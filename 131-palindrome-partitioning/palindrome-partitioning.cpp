class Solution {
public:
    int ispalindrome(string &s , int i, int j)
    {
        while(i <= j)
        {
            if(s[i] != s[j]) return 0 ;
            i++;
            j--;
        }
        return 1 ;
    }
    void rec(string &s , int i , vector<string>temp , vector<vector<string>>&ans)
    {
        if(i == s.size()) 
        {
            ans.push_back(temp);
            return ;
        }
        for(int j = i; j < s.size() ; j++)
        {
            if(ispalindrome(s , i , j))
            {
                temp.push_back(s.substr(i , j - i + 1));
                rec(s , j + 1 , temp , ans);
                temp.pop_back();
            }
        }
    }
    vector<vector<string>> partition(string s) {
        vector<string>temp ;
        vector<vector<string>>ans ;
        rec(s , 0 , temp , ans);
        return ans;
    }
};