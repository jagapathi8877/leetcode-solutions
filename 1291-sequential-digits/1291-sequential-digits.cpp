class Solution {
public:
    vector<int> sequentialDigits(int low, int high) {
        vector<int>ans; 
        int low_len = log10(low) + 1 , high_len = log10(high) + 1 ;
        for(int i = low_len ; i <= high_len ; i++)
        {
            for(int j = 1 ; j + i <= 10 ; j++)
            {
                int num = 0 ;
                for(int start = j ; start < i + j ; start++)
                {
                    num = num * 10 + start;
                }
                if(low <= num and num <= high) ans.push_back(num) ;
            }
        }
        return ans ;
    }
};