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
    ListNode* mergeInBetween(ListNode* list1, int a, int b, ListNode* list2) {
        ListNode *temp = list2;
        while(temp->next) temp = temp->next ;
        ListNode *res = list1;
        ListNode *for_b = list1 ;
        for(int i = 0 ; i < a - 1; i++) res = res->next;
        for(int i = 0 ; i < b ; i++) for_b = for_b->next ;
        res->next = list2;
        temp->next = for_b->next;
        return list1 ;
    }
};