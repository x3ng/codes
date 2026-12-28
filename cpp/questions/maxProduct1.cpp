#include <bits/stdc++.h>

using namespace std;

class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int minp = nums[0];
        int maxp = nums[0];
        int ans = nums[0];
        for (int i=1; i<nums.size(); ++i) {
            int n = nums[i];
            int pmin = minp * n;
            int pmax = maxp * n;
            minp = std::min(std::min(pmin, pmax), n);
            maxp = std::max(std::max(pmin, pmax), n);
            ans = std::max(maxp, ans);
        }
        return ans;
    }
};
