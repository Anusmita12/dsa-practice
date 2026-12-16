#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;
class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {

        int n = nums.size();
        unordered_map<int,int> count;
        for(int i = 0; i < n; i++){
            int number = nums[i];
            count[number] = count[number] + 1;
        }
        vector<vector<int>> bucket(n+1);
        unordered_map<int,int>::iterator it;
        for(it = count.begin(); it != count.end(); it++){
            int number = it->first;
            int frequency = it->second;
            bucket[frequency].push_back(number);
        }

        vector<int> ans;
        for(int f = n; f >= 1; f--){
            for(int j = 0; j < bucket[f].size(); j++){
                int number = bucket[f][j];
                ans.push_back(number);
                if(ans.size() == k){
                    return ans;
                }
            }
        }

        return ans;
    }
};