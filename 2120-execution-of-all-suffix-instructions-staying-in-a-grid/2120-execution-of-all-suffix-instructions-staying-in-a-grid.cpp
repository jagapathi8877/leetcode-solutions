class Solution {
public:
    vector<int> executeInstructions(int n, vector<int>& startPos, string s) {
        int i = 0 ;
        vector<int>ans ;
        while(i < s.size())
        {
            int r = startPos[0] , c = startPos[1] ;
            int cnt = 0 ;
            int j = i ;
            while(j < s.size())
            {
                if(s[j] == 'D')
                {
                    if(r + 1 >= n) break;
                    cnt++;
                    r++;
                }
                else if(s[j] == 'U')
                {
                    if(r-1 < 0) break;
                    cnt++;
                    r--;
                }
                else if(s[j] == 'L')
                {
                    if(c-1 < 0) break;
                    cnt++;
                    c--;
                }
                else 
                {
                    if(c+1 >= n) break;
                    cnt++;
                    c++;
                }
                j++;
            }
            i++;
            ans.push_back(cnt);
        }
        return ans ;
    }
};