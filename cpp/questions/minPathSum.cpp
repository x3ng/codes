#include <bits/stdc++.h>

using namespace std;

class Solution {
public:
    int minPathSum(vector<vector<int>>& grid) {
        int rs = grid.size();
        int cs = grid[0].size();
        std::vector<int> dp(cs, INT_MAX);
        dp[0] = 0;
        for (int r=0; r<rs; ++r) {
            dp[0] += grid[r][0];
            for (int c=1; c<cs; ++c) {
                dp[c] = std::min(dp[c-1], dp[c]) + grid[r][c];
            }
        }
        return dp[cs-1];
    }
};
