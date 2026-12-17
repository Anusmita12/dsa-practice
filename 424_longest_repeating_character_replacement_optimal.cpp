#include <iostream>
#include <unordered_map>
using namespace std;
class Solution {
public:
    int characterReplacement(string s, int k) {
        int n = s.size();
        int best = 0;
        int l = 0;
        int maxfreq = 0;
        unordered_map<char,int>count;
        for(int r = 0; r<n ; r++){
            count[s[r]]++;
            if(count[s[r]]>maxfreq){
                maxfreq = count[s[r]];
            }
            while(r - l + 1 - maxfreq > k){
                count[s[l]]--;
                l++;
            }
            int length = r - l + 1;
            if(best < length){
                best = length;
            }
        }
        return best;
    }
};