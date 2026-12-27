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
    void resolve(TreeNode* root, int c, int r, map<int, vector<pair<int, int>>>& cwl){
        if(!root) return;
        cwl[c].push_back({r, root->val});
        if(root->left) resolve(root->left, c-1, r+1, cwl);
        if(root->right) resolve(root->right, c+1, r+1, cwl);
    }
    vector<vector<int>> verticalTraversal(TreeNode* root) {
        map<int, vector<pair<int, int>>> cwl;
        resolve(root, 0, 0, cwl);
        vector<vector<int>> ans;
        for(auto[c, d]:cwl){
            sort(d.begin(), d.end());
            vector<int> col;
            for(auto[r,t]:d) col.push_back(t);
            ans.push_back(col);
        }
        return ans;
    }
};
