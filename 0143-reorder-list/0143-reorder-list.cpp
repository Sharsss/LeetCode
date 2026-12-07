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
    void reorderList(ListNode* head) {
        if (!head || !head->next) return;
        int len=0;
        ListNode* temp=head;
        while(temp!=NULL){
            len++;
            temp=temp->next;
        }
        int k=len-(len/2);
        stack<int>st;
        ListNode* temp2=head;
        int duplen=0;
        while(temp2!=NULL){
            duplen+=1;
            if(duplen>k){
                st.push(temp2->val);
            }
            temp2=temp2->next;
        }
        int l=0;
        ListNode* temp3=head;
        while(1){
            l++;
            if(l==k)
            {
                if(len%2==1) temp3->next=NULL;
                else         temp3->next->next=NULL;
                break;
            }
            ListNode* nextNode=new ListNode;
            nextNode->val=st.top();
            st.pop();
            ListNode* tempnext=temp3->next;
            temp3->next=nextNode;
            nextNode->next=tempnext;
            temp3=tempnext;
        }
        
        
    }
};