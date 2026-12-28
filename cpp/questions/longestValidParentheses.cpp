#include <bits/stdc++.h>

using namespace std;

class Solution {
public:
    int longestValidParentheses(string s) {
        int ss = s.size();
        std::vector<int> dp(ss+1, 0);
        int ans = 0;
        for (int i=1; i<ss; ++i) {
            if (s[i] == ')') {
                if (s[i-1] == '(') {
                    dp[i+1] = dp[i-1] + 2;
                } else {
                    if (i-dp[i]>=1 && s[i-dp[i]-1] == '(') {
                        dp[i+1] = dp[i-dp[i]-1] + dp[i] + 2;
                    }
                }
                ans = std::max(ans, dp[i+1]);
            }
        }
        return ans;
    }
};
