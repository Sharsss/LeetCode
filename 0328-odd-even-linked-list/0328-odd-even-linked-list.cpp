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
    ListNode* oddEvenList(ListNode* head) {
        int index=1;
        ListNode even(0);
        ListNode odd(0);
        ListNode* e=&even;
        ListNode* o=&odd;
        ListNode* temp=head;
        while(temp!=NULL){
            if(index%2==0){
                e->next=temp;
                e=e->next;
            }
            else{
                o->next=temp;
                o=o->next;
            }
            temp=temp->next;
            index++;
        }
        e->next=NULL;
        o->next=even.next;
        
        return odd.next;
    }
};