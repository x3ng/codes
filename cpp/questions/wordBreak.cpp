#include <bits/stdc++.h>

using namespace std;

class Solution {
public:
    bool wordBreak(string s, vector<string>& wordDict) {
        int ss = s.size();
        std::vector<bool> dp(ss+1, false);
        dp[0] = true;
        for (int i=0; i<=ss; ++i) {
            if (dp[i]) {
                for (const auto& w: wordDict) {
                    int ws = w.size();
                    const auto& cs = s.substr(i+1, ws);
                    if (cs == w) {
                        dp[i+ws] = 1;
                    }
                }
            }
        }
        return dp.back();
    }
};
