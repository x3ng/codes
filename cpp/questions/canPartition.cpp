#include <bits/stdc++.h>

using namespace std;

class Solution {
public:
    bool canPartition(vector<int>& nums) {
        int tn = 0;
        for (const auto& n: nums) {
            tn += n;
        }
        if (tn%2 == 1) {
            return false;
        }
        tn /= 2;
        int maxs = 0;
        std::vector<bool> dp(tn+1, false);
        dp[0] = true;
        for (const auto& n: nums) {
            maxs += n;
            for (int i=std::min(maxs, tn); i>=n; --i) {
                dp[i] = dp[i-n] ? true : dp[i];
            }
            if (dp[tn]) {
                return true;
            }
        }
        return false;
    }
};
