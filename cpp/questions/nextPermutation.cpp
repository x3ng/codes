#include <bits/stdc++.h>

using namespace std;

class Solution {
private:
    int bip(std::vector<int>& ns, int n, int l, int r) {
        while (l < r) {
            int m = (l + r + 1) / 2;
            if (ns[m] > n) {
                l = m;
            } else {
                r = m - 1;
            }
        }
        return l;
    }
public:
    void nextPermutation(vector<int>& nums) {
        int ns = nums.size();
        int pv = INT_MIN;
        int lp = ns - 1;
        for (; lp>=0; --lp) {
            if (nums[lp] < pv) {
                break;
            }
            pv = nums[lp];
        }
        if (lp >= 0) {
            int bp = bip(nums, nums[lp], lp+1, ns-1);
            std::swap(nums[lp], nums[bp]);
        }
        reverse(nums.begin()+lp+1, nums.end());
    }
};
