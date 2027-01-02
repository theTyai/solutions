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
    ListNode* merge(ListNode* l1, ListNode* l2) {
        ListNode dummy(0);
        ListNode* tail=&dummy;
        while(l1 && l2){
            if(l1->val<=l2->val) tail->next=l1, l1=l1->next;
            else tail->next=l2, l2=l2->next;
            tail=tail->next;
        }
        if (l1) tail->next=l1;
        else tail->next=l2;
        return dummy.next;
    }

    ListNode* sortList(ListNode* head) {
        if (!head || !head->next) return head;
        ListNode* s=head, * f=head->next;
        while (f && f->next) s=s->next, f=f->next->next;
        ListNode* second=s->next;
        s->next=NULL;
        ListNode* left=sortList(head), * right=sortList(second);
        return merge(left, right);
    }
};
