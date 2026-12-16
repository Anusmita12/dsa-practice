#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;
class Solution {
public:
    int solve(string &text1, string &text2, int i, int j) {

        int m = text1.size();
        int n = text2.size();

        if (i == m || j == n) {
            return 0;
        }

        if (text1[i] == text2[j]) {
            return 1 + solve(text1, text2, i + 1, j + 1);
        }

        int skipText1 = solve(text1, text2, i + 1, j);
        int skipText2 = solve(text1, text2, i, j + 1);

        return max(skipText1, skipText2);
    }

    int longestCommonSubsequence(string text1, string text2) {
        return solve(text1, text2, 0, 0);
    }
};