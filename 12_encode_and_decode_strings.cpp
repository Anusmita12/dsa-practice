#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Solution {
public:

    string encode(vector<string>& strs) {
        string result = "";

        for (int i = 0; i < strs.size(); i++) {
            string word = strs[i];
            int length = word.size();

            result += to_string(length);
            result += "#";
            result += word;
        }

        return result;
    }

    vector<string> decode(string s) {
        vector<string> ans;
        int i = 0;

        while (i < s.size()) {
            int j = i;
            while (s[j] != '#') {
                j++;
            }

            int length = stoi(s.substr(i, j - i));
            string word = s.substr(j + 1, length);
            ans.push_back(word);

            i = j + 1 + length;
        }

        return ans;
    }
};