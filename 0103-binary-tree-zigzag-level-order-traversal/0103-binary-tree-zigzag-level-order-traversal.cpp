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
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
        vector<vector<int>> ans;
        if(root==NULL) return{};
        queue<TreeNode*>st;
        st.push(root);
        int dir=1;
        while(!st.empty()){
            int size=st.size();
            vector<int>a;
            for(int i=0;i<size;i++){
                TreeNode* node=st.front();
                st.pop();
                int data=node->val;
                a.push_back(data);
                if(node->left!=NULL) st.push(node->left);
                if(node->right!=NULL) st.push(node->right);
            }
            if(dir==0) {
                reverse(a.begin(),a.end());
                dir=1;
            }
            else dir=0;
            ans.push_back(a);
            
         }
          return ans;
    }
   
};