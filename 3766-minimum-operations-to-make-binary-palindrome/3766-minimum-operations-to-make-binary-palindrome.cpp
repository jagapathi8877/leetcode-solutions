class Solution {
public:
    int tobin(int n)
    {
        string s ;
        while(n)
        {
            s += (n%2) + '0';
            n/=2;
        }
        string temp = s ;
        reverse(s.begin() , s.end());
        return s == temp;
    }
    vector<int> minOperations(vector<int>& nums) {
        vector<int>ans ;
        for(int i = 0 ; i < nums.size() ; i++)
        {
            int k = 0 ;
            while(1)
            {
                if(tobin(nums[i] - k))
                {
                    ans.push_back(k);
                    break;
                }
                else if(tobin(nums[i] + k))
                {
                    ans.push_back(k);
                    break;
                }
                k++;
            }
        }
        return ans ;
    }
};