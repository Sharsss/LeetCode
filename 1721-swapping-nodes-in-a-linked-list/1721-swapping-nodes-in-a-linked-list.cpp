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
    ListNode* swapNodes(ListNode* head, int k) {
        int len=0;
        ListNode* temp=head;
        while(temp!=NULL){
            temp=temp->next;
            len++;
        }
        if(k>len) return head;
        int k2=len-k+1;
        ListNode* node1=NULL;
        ListNode* node2=NULL;
        int count=0;
        ListNode* temp2=head;
        while(temp2!=NULL){
            count++;
            if(count==k) node1=temp2;
            if(count==k2)node2=temp2;
            temp2=temp2->next;
        }
        int data=node2->val;
        node2->val=node1->val;
        node1->val=data;
        return head;

    }
};