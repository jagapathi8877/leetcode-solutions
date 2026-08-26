class Solution {
public:
    int maximumXOR(vector<int>& nums) {
        int freq[32] = {};
        for(int i : nums)
        {
            for(int j = 0 ; j < 32 ; j++)
            {
                if(i &(1 << j)) freq[j] = 1;
            }
        }
        int ans = 0 ;
        for(int i = 0 ; i < 32 ; i++)
        {
            if(freq[i]) ans |= (1 << i) ;
        }
        return ans ;
    }
};