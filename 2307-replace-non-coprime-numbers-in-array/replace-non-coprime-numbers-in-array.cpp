class Solution {
public:
    vector<int> replaceNonCoprimes(vector<int>& nums) {
        vector<int>arr ;
        for(int i : nums)
        {
            arr.push_back(i);
            while(arr.size() >= 2)
            {
                int n = arr.size() ;
                int a = arr[n-1] , b = arr[n-2] ;
                int g = gcd(a,b) ;
                if(g == 1) break;
                arr.pop_back() ;
                arr.pop_back() ;
                long long lcm = (1LL * a * b)/g ;
                arr.push_back(lcm);
            }
        }
        return arr;
    }
};