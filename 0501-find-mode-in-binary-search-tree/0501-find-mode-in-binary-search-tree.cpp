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
    void Mode(unordered_map<int,int>&mp,TreeNode* root){
        if(root==NULL) return;
        Mode(mp,root->left);
        mp[root->val]++;
        Mode(mp,root->right);
    }
    vector<int> findMode(TreeNode* root) {
        if(root==NULL) return {};
        vector<int>mode;
        unordered_map<int,int>mp;
        Mode(mp,root);
        int max=INT_MIN;
        for(auto it : mp ){
            if(it.second>max){
                max=it.second;
            }
        }
        for(auto it : mp ){
            if(it.second==max){
               mode.push_back(it.first);
            }
        }
        return mode;
       

    }
};