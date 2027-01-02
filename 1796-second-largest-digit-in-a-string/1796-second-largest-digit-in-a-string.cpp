class Solution {
public:
    int secondHighest(string s) {
        int freq[10];
        for(int i = 0 ; i < s.size() ; i++)
        {
            if(s[i] >= '0' && s[i] <= '9') freq[s[i] - '0']++;
        }
        int cnt = 0;
        for(int i = 9 ; i>= 0 ; i--)
        {
            if(freq[i] != 0) 
            {
                cnt++ ;
                if(cnt == 2) return i ;
            }
        }
        return -1 ;

    }
};