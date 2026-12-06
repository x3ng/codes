#include <bits/stdc++.h>

using namespace std;

class Solution {
public:
    vector<vector<int>> transpose(vector<vector<int>>& matrix) {
        int rs = matrix.size();
        int cs = matrix[0].size();
        std::vector<std::vector<int>> ans(cs, std::vector<int>(rs));
        for (int r=0; r<rs; ++r) {
            for (int c=0; c<cs; ++c) {
                ans[c][r] = matrix[r][c];
            }
        }
        return ans;
    }
};
