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
    int widthOfBinaryTree(TreeNode* root) {
        queue<pair<TreeNode*, long long>> q;
        if(root) q.push({root,0});
        long long b=0;
        while(!q.empty()){
            long long f=q.front().second, l=f;
            int n=q.size();
            while(n>0){
                auto[t, i]=q.front();
                q.pop();
                l=i;
                i-=f;
                if(t->left) q.push({t->left, 2*i+1});
                if(t->right) q.push({t->right, 2*i+2});
                n--;
            }
            b=max(b,l-f+1);
        }
        return b;
    }
};
