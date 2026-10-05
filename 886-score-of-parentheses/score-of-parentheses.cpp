class Solution {
public:
    int scoreOfParentheses(string s) {
        int o = 0 , ans = 0 ;
        int n = s.size() ;
        int j = n - 1 ;
        for(int i = 0 ; i <= j ; i++)
        {
            if(s[i] == '(') o++;
            else
            {
                o--;
                // if(o > 0) ans += pow(2,o) ;
                // else if(s[i-1] == '(') ans += 1 ;
                if(s[i-1] == '(') ans += pow(2,o) ;
            }
        }
        return ans ;
    }
};