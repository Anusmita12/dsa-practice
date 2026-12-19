#include <iostream>
#include <string>
#include <vector>
#include <unordered_map>
using namespace std;
class Solution {
public:
    string minWindow(string s, string t) {
        int n = s.size();
        unordered_map<char,int>need;
        for(int i = 0; i<t.size();i++){
            need[t[i]]++;
        }
        int required = need.size();
        unordered_map<char,int>have;
        int formed = 0;
        int left = 0;
        int bestLen = n + 1;
        int bestStart = 0;
        for(int right = 0; right< n; right++){
            have[s[right]]++;
            if(have[s[right]] == need[s[right]]){
                formed++;
            }
            while(formed == required){
                int length = right - left + 1;
                if (length < bestLen){
                    bestLen = length; 
                    bestStart = left;
                }
                if(have[s[left]] == need[s[left]]){
                    formed--;
                }
                have[s[left]]--;
                left++;
            }
        }
        if(bestLen == n + 1){
            return "";
        }
        return s.substr(bestStart,bestLen);
    }
};