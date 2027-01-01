#include <bits/stdc++.h>

using namespace std;

class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        int pm = m + n - 1;
        int p1 = m - 1;
        int p2 = n - 1;
        while (p1>=0 && p2>=0) {
            int n1 = nums1[p1];
            int n2 = nums2[p2];
            if (n1 > n2) {
                nums1[pm] = n1;
                --p1;
            } else {
                nums1[pm] = n2;
                --p2;
            }
            --pm;
        }
        while (pm>=0 && p2>=0) {
            nums1[pm--] = nums2[p2--];
        }
    }
};
