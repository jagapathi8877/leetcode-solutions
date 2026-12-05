class Solution {
public:
    string decryptMessage(string s) {
        string ans = "" , temp = "" ;
        for(int i = 0 ; i < s.size() ; i++)
        {
            if(isalpha(s[i])) temp += s[i] ;
            if(s[i] == '#')
            {
                int key  = 0;
                while(i+1 < s.size() and isdigit(s[i+1])) 
                {
                    i++;
                    key = key * 10 + (s[i] - '0') ;
                }
                key %= 26 ;
                for(int j = 0 ; j < temp.size() ; j++)
                {
                    int shift = (temp[j] - 'a' + 26 - key)%26 ;
                    temp[j] = 'a' + shift ;
                }
                ans += temp ;
                if(i+1 < s.size()) ans += " " ;
                temp = "" ;
            }
        }
        return ans ;
    }
};