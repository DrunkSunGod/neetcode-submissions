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
   private:
   bool isSameTree(TreeNode* first, TreeNode* second){
        if(first == nullptr && second == nullptr) return true;
        else if(first == nullptr || second == nullptr) return false;
        return first->val == second->val && isSameTree(first->right, second->right) && isSameTree(first->left, second->left);
   }
   public:
    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        if (root == nullptr) return false;
        bool same = false;
        if (root->val == subRoot->val) {
            same = isSameTree(root, subRoot);
        }
        if (same) {
            return true;
        } else {
            return isSubtree(root->right, subRoot) || isSubtree(root->left, subRoot);
        }
    }
};
