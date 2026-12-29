#include <bits/stdc++.h>

using namespace std;

class Solution {
public:
    int longestCommonSubsequence(string text1, string text2) {
        int s1 = text1.size();
        int s2 = text2.size();
        std::vector<int> dp(s1, 0);
        for (const auto c: text2) {
            int pv = dp[0];
            if (dp[0]==1 || c==text1[0]) {
                dp[0] = 1;
            }
            for (int i=1; i<s1; ++i) {
                int ov = dp[i];
                if (c == text1[i]) {
                    dp[i] = pv + 1;
                } else {
                    dp[i] = std::max(dp[i-1], dp[i]);
                }
                pv = ov;
            }
        }
        return dp.back();
    }
};
