class Solution:
    def productExceptSelf(self, nums: List[int]) -> List[int]:
        prod1 , prod2 , zer = 1 , 1 , nums.count(0)
        for i in range(len(nums)) :
            if nums[i] != 0 : prod1 *= nums[i]
        ans = []

        for i in nums :
            if(zer > 1) :
                ans.append(0)
            elif zer == 1 :
                if i == 0 :
                    ans.append(prod1)
                else :
                    ans.append(0)
            else :
                ans.append(prod1 // i)
        return ans 

        