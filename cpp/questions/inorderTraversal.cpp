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
    vector<int> inorderTraversal(TreeNode* root) {
        std::vector<int> ans;
        std::function<void(TreeNode*)> it;
        it = [&it, &ans](TreeNode* n) -> void {
            if (n == nullptr) {
                return;
            }
            it(n->left);
            ans.push_back(n->val);
            it(n->right);
        };
        it(root);
        return ans;
    }
};
