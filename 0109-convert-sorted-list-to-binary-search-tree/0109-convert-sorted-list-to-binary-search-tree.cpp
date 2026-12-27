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
/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    TreeNode* solve(vector<TreeNode*>&arr,int left,int right){
       if(left>right) return NULL;
       int mid=left+(right-left)/2;
       arr[mid]->left=solve(arr,left,mid-1);
       arr[mid]->right=solve(arr,mid+1,right);
       return arr[mid];
    }
    TreeNode* sortedListToBST(ListNode* head) {
        vector<TreeNode*>arr;
        ListNode* temp=head;
        while(temp!=NULL){
            arr.push_back(new TreeNode(temp->val));
            temp=temp->next;
        }
       return solve(arr,0,arr.size()-1);
    }
};