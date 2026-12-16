#include <iostream>
#include <vector>
#include <string>
#include <unordered_map>
using namespace std;
class Solution{
public:
    vector <vector<string>>groupAnagrams(vector<string>& strs){
        unordered_map<string, vector<string>>groups;
        for(string word:strs){
            int count[26]={0};
            for(char ch:word){
                count[ch-'a']++;
            }
        
        string key =" ";
        for(int i=0;i<26;i++){
            key+=to_string(count[i])+",";
        }
        groups[key].push_back(word);
        }   
    
    vector <vector<string>>result;
    for(auto &pair: groups){
        result.push_back(pair.second);
    }
    return result;
    }
};