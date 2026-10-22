class Solution:
    def minOperations(self, nums: List[int]) -> int:
        if nums == sorted(nums) :
            return 0
        n = len(nums)
        ans = float('inf')
        flag = 0 
        ans = 10**9
        for i in range(len(nums)) :
            if nums[i] > nums[(i+1)%n]  :
                flag += 1
        if flag == 1 :
            for i in range(n) :
                if nums[i] == 0:
                    ans = min( i , n-i+2)
                    break
        flag = 0 
        for i in range(n) :
            if nums[i] < nums[(i+1)%n] :
                flag += 1
        if flag == 1 :
            for i in range(n) :
                if nums[i] == 0 :
                    ans = min( i+2 , n - i)
                    break
        if ans == 10**9 :
            return -1
        return ans