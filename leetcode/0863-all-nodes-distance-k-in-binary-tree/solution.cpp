/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
public:
    void noteParents(TreeNode* t, unordered_map<TreeNode*,TreeNode*>& parent) {
        if(!t) return;
        for(TreeNode* child:{t->left, t->right})
            if(child) parent[child]=t, noteParents(child, parent);
    }
    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {
        unordered_map<TreeNode*,TreeNode*> parent;
        noteParents(root, parent);
        vector<TreeNode*> wave{target};
        unordered_set<TreeNode*> seen{target};
        while(k-->0){
            vector<TreeNode*> next;
            for(TreeNode* t:wave)
                for(TreeNode* n:{t->left, t->right, parent.count(t)?parent[t]:nullptr})
                    if(n&&seen.insert(n).second) next.push_back(n);
            wave=next;
        }
        vector<int> out;
        for(TreeNode* t:wave) out.push_back(t->val);
        return out;
    }
};
