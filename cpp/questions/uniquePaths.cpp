#include <bits/stdc++.h>

class Solution {
public:
    int uniquePaths(int m, int n) {
        std::vector<int> rp(n, 1);
        for (int r=1; r<m; ++r) {
            for (int c=1; c<n; ++c) {
                rp[c] += rp[c-1];
            }
        }
        return rp[n-1];
    }
};
