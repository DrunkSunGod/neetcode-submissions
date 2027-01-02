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
    TreeNode* buildTreeWithIndices(vector<int>&preorder, vector<int>&inorder, vector<int>endpoints,         unordered_map<int,int>&inorderIndex){
        int n = inorder.size();
        int preStart = endpoints[0];
        int preEnd = endpoints[1];
        int inStart = endpoints[2];
        int inEnd = endpoints[3];
        if(preStart == preEnd) return new TreeNode(preorder[preStart]);

        TreeNode* root = new TreeNode(preorder[preStart]);
        int inorderRootIndex = inorderIndex[root->val];
        int elementsToLeft = inorderRootIndex - inStart;
        if(elementsToLeft){
            vector<int>leftEndpoints = {preStart+1,preStart + elementsToLeft,inStart,inorderRootIndex-1};
            root->left = buildTreeWithIndices(preorder, inorder, leftEndpoints, inorderIndex);
        }

        int elementsToRight = inEnd - inorderRootIndex;
        if(elementsToRight){
            vector<int>rightEndpoints = {preStart+elementsToLeft+1,preEnd,inorderRootIndex+1, inEnd};
            root->right = buildTreeWithIndices(preorder, inorder, rightEndpoints, inorderIndex);
        }
    
        return root;
    }
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        unordered_map<int,int>inorderIndex;
        int n = preorder.size();
        for(int i = 0; i < n; i++){
            inorderIndex[inorder[i]] = i;
        }

        return buildTreeWithIndices(preorder, inorder, {0, n-1, 0, n-1}, inorderIndex);
    }
};
