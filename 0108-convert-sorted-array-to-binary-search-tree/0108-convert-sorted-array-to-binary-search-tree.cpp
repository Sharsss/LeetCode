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
    TreeNode* solve(vector<TreeNode*>& arr,int left,int right){
        if(left>right) return NULL;
        int mid=left+(right-left)/2;
        arr[mid]->left=solve(arr,left,mid-1);
        arr[mid]->right=solve(arr,mid+1,right);
        return arr[mid];    
    }
    TreeNode* sortedArrayToBST(vector<int>& nums) {
        vector<TreeNode*>arr;
        for(int x:nums){
            arr.push_back(new TreeNode(x));
        }
        return solve(arr,0,nums.size()-1);
    }
};