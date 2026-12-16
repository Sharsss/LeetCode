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
    int widthOfBinaryTree(TreeNode* root) {
        if(root==NULL) return 0;
        queue<pair<TreeNode*,unsigned long long>>q;
        unsigned long long maxWidth=0;
        q.push({root,0});
        while(!q.empty()){
            unsigned long long size=q.size();
            unsigned long long minIndex=q.front().second;
            unsigned long long first,last;

            for(unsigned long long i=0;i<size;i++){
                TreeNode* node=q.front().first;
                unsigned long long index=q.front().second;
                q.pop();
                if(i==0) first=index;
                if(i==size-1) last=index;
                if(node->left!=NULL){
                    q.push({node->left,2*(index-minIndex)+1});
                }
                if(node->right!=NULL){
                    q.push({node->right,2*(index-minIndex)+2});
                }
                
             }
             maxWidth=max(maxWidth,last-first+1);
        }
        return maxWidth;
    }
};