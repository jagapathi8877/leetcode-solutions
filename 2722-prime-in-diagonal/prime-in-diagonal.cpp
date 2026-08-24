class Solution {
public:
    int Isprime(int num) 
    {
        if (num < 2) return 0; 
        for (int i = 2; i * i <= num; i++) 
        {
            if (num % i == 0) return 0;  
        }
        return 1; 
    }
    int diagonalPrime(vector<vector<int>>& nums) {
        int a = 0 , maxi = 0 , b = 0 ;
        for(int i = 0 ; i < nums.size() ; i++)
        {
            if(Isprime(nums[i][i])) a = nums[i][i];
            if(Isprime(nums[i][nums.size() - i - 1])) b = nums[i][nums.size() - i - 1];
            maxi = max(maxi , a);
            maxi = max(maxi , b); 
        }
        return maxi ; 
    }
};