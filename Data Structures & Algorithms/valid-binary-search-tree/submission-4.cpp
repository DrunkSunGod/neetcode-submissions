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
    void preOrder(TreeNode* t, vector<int>&pre){
        if(t == nullptr) return;
        preOrder(t->left, pre);
        pre.push_back(t->val);
        preOrder(t->right, pre);
    }
public:
    bool isValidBST(TreeNode* root) {
        vector<int>pre;
        preOrder(root,pre);
        for(int i = 1 ; i < pre.size();i++){
            if(pre[i] <= pre[i-1])return false;
        }

        return true;
    }
};
