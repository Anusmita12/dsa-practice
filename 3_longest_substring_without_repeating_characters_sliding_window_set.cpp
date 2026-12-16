#include <iostream>
#include <string>
#include <unordered_set>
using namespace std;

class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.size();
        int best = 0;
        int l = 0;
        unordered_set<char> seen;

        for (int r = 0; r < n; r++) {
            while (seen.find(s[r]) != seen.end()) {
                seen.erase(s[l]);
                l++;
            }

            seen.insert(s[r]);

            int length = r - l + 1;
            if (length > best) {
                best = length;
            }
        }

        return best;
    }
};
