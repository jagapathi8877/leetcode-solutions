class Solution {
public:
    int findLongestChain(vector<vector<int>>& pairs) {
        sort(pairs.begin() , pairs.end() , [](auto & a , auto &b){
            return a[1] < b[1];
        });
        int cnt= 0 , last = INT_MIN ;
        for(auto i : pairs)
        {
            if(i[0] > last)
            {
                cnt++;
                last = i[1] ;
            }
        }
        return cnt;
    }
};