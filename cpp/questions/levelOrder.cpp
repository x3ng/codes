#include <bits/stdc++.h>

using namespace std;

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
    vector<vector<int>> levelOrder(TreeNode* root) {
        std::vector<std::vector<int>> ans;
        std::deque<TreeNode*> ln;
        if (root) {
            ln.push_back(root);
        }
        while (!ln.empty()) {
            int lc = ln.size();
            std::vector<int> cl;
            while (lc--) {
                TreeNode* cn = ln.front();
                ln.pop_front();
                cl.push_back(cn->val);
                if (cn->left) {
                    ln.push_back(cn->left);
                }
                if (cn->right) {
                    ln.push_back(cn->right);
                }
            }
            ans.push_back(cl);
        }
        return ans;
    }
};
