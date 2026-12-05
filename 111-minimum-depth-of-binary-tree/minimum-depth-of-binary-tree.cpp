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
    int minDepth(TreeNode* root) {
        if(root == NULL) return 0;
        int left=0 ,right=0;
       // if(root->left != NULL && root->right!=NULL){
       
       
         left += minDepth(root->left);
         right += minDepth(root->right);
        if(root->left ==NULL) return right+1;
        if(root->right==NULL) return left+1; 

        
        return min(right,left)+1;
    }
};