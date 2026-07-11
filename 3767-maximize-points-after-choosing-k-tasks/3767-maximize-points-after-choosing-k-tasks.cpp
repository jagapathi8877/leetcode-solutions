class Solution {
public:
    long long maxPoints(vector<int>& technique1, vector<int>& technique2, int k) {
        priority_queue<pair<int,int>>pq ;
        long long ans = 0 ;
        for(int i = 0 ; i < technique1.size() ; i++) pq.push({technique1[i] - technique2[i] , i}) ;
        while(!pq.empty())
        {
            int i = pq.top().second ;
            if(k > 0)
            {
                ans += technique1[i];
                k--;
            }
            else ans += max(technique1[i] , technique2[i]);
            pq.pop();
        }
        return ans ;
    }
};