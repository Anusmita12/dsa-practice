#include <iostream>
#include <unordered_map>
using namespace std;
class Solution {
public:
    int characterReplacement(string s, int k) {
        int n = s.size();
        int best = 0;
        for (int i = 0; i < n; i++) {
            unordered_map<char, int> count;
            int maxfreq = 0;
            for (int j = i; j < n; j++) {
                count[s[j]]++;
                if (count[s[j]] > maxfreq) {
                    maxfreq = count[s[j]];
                }
                int length = j - i + 1;
                if (length - maxfreq <= k) {
                    if (length > best) {
                        best = length;
                    }
                }
                else {
                    break;
                }
            }
        }
        return best;
    }
};