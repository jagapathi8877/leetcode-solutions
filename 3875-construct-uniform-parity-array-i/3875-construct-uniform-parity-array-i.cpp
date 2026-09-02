class Solution {
public:
    bool uniformArray(vector<int>& nums1) {
        int ev = 0 , od = 0 ; 
        for(int i : nums1)
            {
                if(i &1) od++;
                else ev++;
            }
        if(ev and od) return 1 ;
        return 1 ;
    }
};