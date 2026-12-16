#include <iostream>
#include <string>
#include <unordered_set>
using namespace std;
class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.size();
        int best = 0;

        for (int i = 0; i < n; i++) {
            unordered_set<char> seen;

            for (int j = i; j < n; j++) {
                if (seen.find(s[j]) != seen.end()) {
                    break;
                }

                seen.insert(s[j]);

                int length = j - i + 1;
                if (length > best) {
                    best = length;
                }
            }
        }

        return best;
    }
};