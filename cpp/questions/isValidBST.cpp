#include <bits/stdc++.h>

struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};

class Solution {
public:
    bool isValidBST(TreeNode* root) {
        std::function<bool(TreeNode*, long long, long long)> dfs;
        dfs = [&dfs](TreeNode* n, long long mi, long long ma) -> bool {
            if (n == nullptr) {
                return true;
            }
            return n->val>mi && n->val<ma && dfs(n->left, mi, n->val) && dfs(n->right, n->val, ma);
        };
        return dfs(root, LONG_LONG_MIN, LONG_LONG_MAX);
    }
};
