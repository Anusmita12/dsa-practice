#include <iostream>
#include <string>
#include <algorithm>
#include <cctype>
using namespace std;

class Solution {
public:
    bool isPalindrome(string s) {
        string cleaned = "";
        for (int i = 0; i < s.length(); i++) {
            if (isalnum(s[i])) {
                cleaned.push_back(tolower(s[i]));
            }
        }

        string reversed = cleaned;
        reverse(reversed.begin(), reversed.end());

        return cleaned == reversed;
    }
};

int main() {
    Solution sol;
    string input;

    cout << "Enter a string: ";
    getline(cin, input);

    if (sol.isPalindrome(input)) {
        cout << "true" << endl;
    } else {
        cout << "false" << endl;
    }

    return 0;
}