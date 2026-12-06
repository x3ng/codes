#include <bits/stdc++.h>

using namespace std;

class Solution {
public:
    int peakIndexInMountainArray(vector<int>& arr) {
        int l = 0;
        int r = arr.size() - 1;
        while (1) {
            int m = (l + r) / 2;
            if (arr[m-1] > arr[m]) {
                r = m;
            } else if (arr[m+1] > arr[m]) {
                l = m;
            } else {
                return m;
            }
        }
    }
};
