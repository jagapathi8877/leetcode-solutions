class Solution {
public:
    vector<string>ans ;
    void rec(int o , int c , string s , int n)
    {
        if(o == n and c == n) 
        {
            ans.push_back(s) ;
            return ;
        }
        if(o < n)
        {
            s += '(';
            rec(o+1 , c , s , n) ;
            s.pop_back() ;
        }
        if(c < o and o)
        {
            s += ')' ;
            rec(o , c+1 , s , n) ;
            s.pop_back();
        }
    }
    vector<string> generateParenthesis(int n) {
        string s ;
        rec(0 , 0 , s , n) ;
        return ans ;  
    }
};