#include <bits/stdc++.h>

using namespace std;

class Solution {
public:
    int minDistance(string word1, string word2) {
        int ws1 = word1.size();
        int ws2 = word2.size();
        if (ws1*ws2 == 0) {
            return ws1 + ws2;
        }
        std::vector<int> dp(ws2 + 1, 0);
        for (int i1=1; i1<=ws1; ++i1) {
            int pv = dp[0];
            dp[0] = i1;
            for (int i2=1; i2<=ws2; ++i2) {
                int ov = dp[i2];
                pv += word2[i2-1]==word1[i1-1] ? 0 : 1;
                dp[i2] = std::min({pv, dp[i2-1]+1, dp[i2]+1});
                pv = ov;
            }
        }
        return dp[ws2];
    }
};
