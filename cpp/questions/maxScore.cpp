#include <bits/stdc++.h>

using namespace std;

class Solution {
public:
    int maxScore(string s) {
        int ss = s.size();
        int ans = 0;
        std::vector<int> tmp(ss-1);        
        int ec = 0;
        for (int i=0; i<ss-1; ++i) {
            ec += s[i]=='0' ? 1 : 0;
            tmp[i] = ec;
        }
        ec = 0;
        for (int i=ss-1; i>0; --i)  {
            ec += s[i]=='1' ? 1 : 0;
            ans = max(ans, tmp[i-1]+ec);
        }
        return ans;
    }
};
