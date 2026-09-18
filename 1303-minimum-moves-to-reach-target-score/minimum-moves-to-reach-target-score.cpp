class Solution {
public:
    int minMoves(int tar, int cnt) {
        if(cnt == 0) return tar - 1;
        int ans = 0 ;
        while(cnt and tar > 1)
        {
           if(tar & 1)
           {
             cnt--;
             ans+=2;
             tar/=2;
           }
           else
           {
            tar/=2 ;
            ans++;
            cnt--;
           }
        }
        if(tar > 1) ans += tar - 1;
        return ans;
    }
};