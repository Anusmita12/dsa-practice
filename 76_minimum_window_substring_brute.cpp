#include <iostream>
#include <vector>
#include <string>
#include <unordered_map>
using namespace std;
class Solution {
public:
    string minWindow(string s, string t) {
        int n = s.size();
        unordered_map<char,int>need;
        for(int i=0;i<t.size();i++){
            need[t[i]]++;
        }
        int bestLen = n +1;
        int bestStart = 0;
        for(int left = 0;left<n;left++){
            unordered_map<char,int>have;
            for(int right = left; right<n;right++){
                have[s[right]]++;
                bool ok = true;
                for(auto& p:need){
                    if(have[p.first] < p.second){
                        ok = false;
                        break;
                    }
                }
                if(ok){
                    int length = right - left + 1;
                    if(length < bestLen){
                        bestLen = length;
                        bestStart = left;
                    }
                    break;
                }
            }

        }
        if(bestLen == n+1){
            return "";
        }
        return s.substr(bestStart,bestLen);
    }
};