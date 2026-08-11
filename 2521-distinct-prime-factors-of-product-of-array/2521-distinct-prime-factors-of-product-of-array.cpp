class Solution {
public:
    unordered_map<int,int>mp;
    void rec(int i)
    {
        int prime = 2 ;
        while(i > 1)
        {
            if(i%prime == 0)
            {
                i/=prime;
                mp[prime]++;
            }
            else prime++;
        }
    }
    int distinctPrimeFactors(vector<int>& nums) {
        for(int i : nums) rec(i) ;
        return mp.size() ;
    }
};