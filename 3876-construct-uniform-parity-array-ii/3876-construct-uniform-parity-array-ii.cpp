class Solution {
public:
    bool uniformArray(vector<int>& nums1) {
        int ev = 0 , od = 0 ;
        int mini1 = INT_MAX , mini2 = INT_MAX; 
        for(int i : nums1)
            {
                if(i &1) 
                {
                    od++;
                    mini1 = min(i , mini1) ;
                }
                else 
                {
                    ev++;
                    mini2 = min(mini2 , i);
                }
            }
        int odd = 1, even = 1 ; 
        for(int i  = 0 ; i < nums1.size() ; i++)
            {
                if(nums1[i]%2 != 0 ) continue ;
                else
                {
                    if(nums1[i] <= mini1) 
                    {
                        odd = 0 ;
                        break; 
                    }
                }
            }
        for(int i  = 0 ; i < nums1.size() ; i++)
            {
                if(nums1[i]%2 == 0 ) continue ;
                else
                {
                    if(nums1[i] <= mini1) 
                    {
                        even = 0 ;
                        break; 
                    }
                }
            }
        if(odd || even) return 1 ;
        return 0 ;
    }
};