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
int ans = INT_MIN;
class Solution {
private:
    int maxSubTreeSum(TreeNode* root){
        if(!root) return -1001;
        int mr = maxSubTreeSum(root->right);
        int ml = maxSubTreeSum(root->left);
        ans = max(ans, mr+ml+root->val);
        ans = max(ans, max(mr,ml));
        return max(root->val, max(mr+root->val, ml+root->val));
    }
public:
    int maxPathSum(TreeNode* root) {
        int mr = maxSubTreeSum(root->right);
        int ml = maxSubTreeSum(root->left);
        ans = max(ans, mr+ml+root->val);
        ans = max(ans, max(max(root->val,max(mr,ml)), max(mr+root->val, ml+root->val)));
        int val = ans;
        ans = INT_MIN;
        return val;
    }
};
