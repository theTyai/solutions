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
    ListNode* partition(ListNode* head, int x) {
        ListNode less(0), greater(0);
        ListNode* l=&less, * g=&greater, * curr=head;
        while(curr){
            if(curr->val<x) l->next=curr, l=l->next;
            else g->next=curr, g=g->next;
            curr=curr->next;
        }
        g->next=nullptr;
        l->next=greater.next;
        return less.next;
    }
};
