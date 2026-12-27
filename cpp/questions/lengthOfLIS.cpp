#include <bits/stdc++.h>

using namespace std;

class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        int ns = nums.size();
        int ans = 0;
        std::vector<int> tp(ns);
        for (const auto n: nums) {
            int u = ans;
            int l = 0;
            while (l < u) {
                int m = (l + u) / 2;
                if (tp[m] < n) {
                    l = m + 1;
                } else {
                    u = m;
                }
            }
            tp[l] = n;
            ans = std::max(ans, l+1);
        }
        return ans;
    }
};
