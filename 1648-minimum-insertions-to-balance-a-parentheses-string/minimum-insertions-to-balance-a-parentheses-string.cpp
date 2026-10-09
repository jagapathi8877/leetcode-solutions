class Solution {
public:
    int minInsertions(string s) {
        int cnt = 0 , o = 0;
        for(int i =0 ; i < s.size() ; i++)
        {
            if(s[i] == '(') o++;
            else 
            {
                if(i + 1 < s.size() and s[i+1] == ')')
                {
                    if(o > 0) o--;
                    else cnt++;
                    i++;
                }
                else
                {
                    if(o > 0 )
                    {
                        o--;
                        cnt++;
                    } 
                    else cnt+=2;
                }
            }
        }
        cnt += 2*o ;
        return cnt ;
    }
};