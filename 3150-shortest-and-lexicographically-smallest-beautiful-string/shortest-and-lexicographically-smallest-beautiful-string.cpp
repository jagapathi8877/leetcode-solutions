class Solution {
public:
    string shortestBeautifulSubstring(string s, int k) {
        int i = 0 , mini = INT_MAX ;
        string ans = "" ;
        int cnt = 0 ;
        for(int j = 0 ; j < s.size() ; j++)
        {
            if(s[j] == '1') cnt++;
            while(cnt == k)
            {
                int dist = j - i + 1 ;
                string comp = s.substr(i,dist) ;
                if(dist < mini || (dist == mini and comp < ans))
                {
                    mini = dist ;
                    ans = comp ;
                }
                if(s[i] == '1') cnt--;
                i++;
            }
        }
        return ans;
    }
};