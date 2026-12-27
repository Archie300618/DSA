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
    int sumOfLeftLeaves(TreeNode* root) {
        if(root==nullptr) return 0;
        int cnt=0;
        if(root->left!=nullptr){
            if(root->left->left==nullptr && root->left->right==nullptr){
                cnt+=root->left->val;
            }
            else{
            cnt+=sumOfLeftLeaves(root->left);
        }
        }
        cnt+=sumOfLeftLeaves(root->right);
        return cnt;
    }
};