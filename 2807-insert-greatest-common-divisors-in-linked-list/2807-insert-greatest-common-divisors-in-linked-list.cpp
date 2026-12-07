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
    ListNode* insertGreatestCommonDivisors(ListNode* head) {
        if(head==NULL || head->next==NULL) return head;
        ListNode* left=head;
        ListNode* right=head->next;
        while(right!=NULL){
            int gcd_value=gcd(left->val,right->val);
            ListNode* newnode= new ListNode;
            newnode->val=gcd_value;
            left->next=newnode;
            newnode->next=right;
            left=right;
            right=right->next;
        }
        return head;
    }
};