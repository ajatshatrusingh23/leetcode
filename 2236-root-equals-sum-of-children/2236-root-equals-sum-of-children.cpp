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
    bool checkTree(TreeNode* root) {
        if(root == NULL) return true;

        queue<TreeNode*>q;
        q.push(root);

        while(!q.empty()){
            auto node = q.front();
            q.pop();

            if(!node->left && !node->right) continue;

            int sum = 0;

            if(node->left) {
                sum += node->left->val;
                q.push(node->left);
            }
            if(node->right){
                sum += node->right->val;
                q.push(node->right);
            }  

            if(sum != node->val) return false;
        }
        return true;
    }
};