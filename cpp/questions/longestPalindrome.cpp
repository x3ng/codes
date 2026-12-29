#include <bits/stdc++.h>

using namespace std;

class Solution {
public:
    string longestPalindrome(string s) {
        int ss = s.size();
        if (ss <= 1) {
            return s;
        }
        std::vector<std::vector<bool>> dp(ss, std::vector<bool>(ss));
        int al = 0;
        int ar = 0;
        for (int r=0; r<ss; ++r) {
            dp[r][r] = true;
            for (int l=r-1; l>=0; --l) {
                if ((dp[l+1][r-1] || r==l+1) && s[l]==s[r]) {
                    dp[l][r] = true;
                    if (r-l > ar-al) {
                        al = l;
                        ar = r;
                    }
                }
            }
        }
        return s.substr(al, ar-al+1);
    }
};
