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
    void preorder(TreeNode* t, TreeNode*& tail) {
        if (!t) return;
        TreeNode* left=t->left, * right=t->right;
        tail->right=t, tail->left=nullptr, tail=t;
        preorder(left, tail);
        preorder(right, tail);
    }

    void flatten(TreeNode* root) {
        TreeNode dummy(0);
        TreeNode* tail=&dummy;
        preorder(root, tail);
        if(tail) tail->left=nullptr;
    }
};
