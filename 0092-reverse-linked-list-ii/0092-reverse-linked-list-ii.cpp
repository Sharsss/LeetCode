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
    ListNode* reverseBetween(ListNode* head, int left, int right) {
        ListNode dummy(0);
        dummy.next=head;
        ListNode* l=&dummy;
        for(int i=1;i<left;i++){ //reach node before left
            l=l->next;
        }
        ListNode* prev=NULL;
        ListNode* curr=l->next;
        for(int i=0;i<right-left+1;i++){
            ListNode* newnode=curr->next;
            curr->next=prev;
            prev=curr;
            curr=newnode;
        }
        l->next->next=curr;
        l->next=prev;
        return dummy.next;
    }
};