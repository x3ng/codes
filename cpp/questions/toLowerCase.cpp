#include <bits/stdc++.h>

using namespace std;

class Solution {
private:
    static constexpr int OFFSET = 'A' - 'a';
public:
    string toLowerCase(string s) {
        for (char& c: s) {
            if (c >= 'A' && c <= 'Z') {
                c -= OFFSET;
            }
        } 
        return s;
    }
};
