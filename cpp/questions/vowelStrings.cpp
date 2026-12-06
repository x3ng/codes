#include <bits/stdc++.h>

using namespace std;

class Solution {
private:
    static constexpr uint32_t vowel = 0x00104111;
    bool isVowel(std::string& s) {
        uint32_t cm = 0;
        cm |= 1 << static_cast<int>(s.front() - 'a');
        cm |= 1 << static_cast<int>(s.back() - 'a');
        return (vowel|cm) == vowel;
    }
public:
    int vowelStrings(vector<string>& words, int left, int right) {
        int ans = 0;
        for (int i=left; i<=right; ++i) {
            if (isVowel(words[i])) {
                ++ans;
            }
        }        
        return ans;
    }
};
