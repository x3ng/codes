#include <bits/stdc++.h>

using namespace std;

class Solution {
public:
    int addDigits(int num) {
        if (num/10) {
            int nn = 0;
            while (num) {
                nn += num % 10;
                num /= 10;
            }
            return addDigits(nn);
        } 
        return num;
    }
};
