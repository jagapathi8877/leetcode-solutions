/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    vector<int> nodesBetweenCriticalPoints(ListNode* head) {
        vector<int>nums ;
        while(head)
        {
            nums.push_back(head->val);
            head = head->next;
        }
        vector<int>temp ;
        int n = nums.size() ;
        for(int i = 1 ; i < n - 1; i++)
        {
            if(nums[i] > nums[i-1] and nums[i] > nums[i+1]) temp.push_back(i);
            else if(nums[i] < nums[i-1] and nums[i] < nums[i+1]) temp.push_back(i);
        }
        n = temp.size() ;
        if(n < 2) return {-1 , -1} ;
        int mini = INT_MAX ;
        int maxi = temp[n-1] - temp[0] ;
        for(int i = 1 ; i < n ; i++) mini = min(mini , temp[i] - temp[i-1]) ;
        return {mini , maxi} ;
    }
};