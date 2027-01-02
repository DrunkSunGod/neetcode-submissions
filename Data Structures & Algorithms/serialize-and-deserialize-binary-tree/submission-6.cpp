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

class Codec {
   public:
    // Encodes a tree to a single string.
    string serialize(TreeNode* root) {
        if (root == nullptr) return "#";
        string ans = "";
        queue<TreeNode*> q;
        q.push(root);
        while (!q.empty()) {
            TreeNode* node = q.front();
            if(node == nullptr){
                ans += '#';
                ans += ',';
                q.pop();
                continue;
            } else{
                ans += to_string(node->val);
            }
            ans += ',';
            q.pop();
            TreeNode* right = node->right;
            TreeNode* left = node->left;
            q.push(left);
            q.push(right);
        }

        ans.pop_back();
        return ans;
    }

    // Decodes your encoded data to tree.
    TreeNode* deserialize(string data) {
        int i = 0;
        string rootStr = "";
        while (i < data.length() && data[i] != ',') {
            rootStr += data[i];
            i++;
        }
        cout<<rootStr<<endl;
        if (rootStr == "#") return nullptr;

        int rootVal = stoi(rootStr);
        TreeNode* root = new TreeNode(rootVal);
        queue<TreeNode*> q;
        q.push(root);
        while (!q.empty()) {
            TreeNode* curr = q.front();
            q.pop();
            i++;
            string leftStr = "";
            while (i < data.length() && data[i] != ',') {
                leftStr += data[i];
                i++;
            }
            i++;
            string rightStr = "";
            while (i < data.length() && data[i] != ',') {
                rightStr += data[i];
                i++;
            }
            if (leftStr == "#")
                curr->left = nullptr;
            else {
                curr->left = new TreeNode(stoi(leftStr));
                q.push(curr->left);
            }

            if (rightStr == "#")
                curr->right = nullptr;
            else {
                curr->right = new TreeNode(stoi(rightStr));
                q.push(curr->right);
            }
        }

        return root;
    }
};
