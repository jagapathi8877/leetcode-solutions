vector<int>spf(1000001);
class Solution {
public:
    void rec()
    {
        for(int i = 0 ; i <= 1e6 ; i++) spf[i] = i ;
        for(int i = 2 ; i*i <= 1e6 ; i++) if(spf[i] == i) for(int j = i*i ; j <= 1e6 ; j+=i) if(spf[j] == j) spf[j] = i ;
    }
    int minOperations(vector<int>& arr) {
        static int flag = 0 ;
        if(flag == 0)
        {
            rec();
            flag = 1 ;
        }
        int ans = 0 ;
        for(int i = arr.size() - 2 ; i >= 0  ; i--)
        {
            while(arr[i] > arr[i + 1]) 
            {
                if(arr[i] == 1) return -1;
                arr[i] = spf[arr[i]];
                ans++;
                if(arr[i] > arr[i + 1]) return -1;
            }
        }
        return ans ;
    }
};