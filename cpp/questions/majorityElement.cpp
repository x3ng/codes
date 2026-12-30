#include <bits/stdc++.h>

using namespace std;

class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int s = 0;
        int v = 0;
        for (const auto n: nums) {
            if (v == 0) {
                s = n;
                v = 1;
            } else {
                v += s==n ? 1 : -1;
            }
        }
        return s;
    }
};
