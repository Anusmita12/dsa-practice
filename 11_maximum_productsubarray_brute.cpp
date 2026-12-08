#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <unordered_map>
using namespace std;
class Solution {
public:
    int maxProduct(vector<int>& nums) {

        int best = INT_MIN;
        int n = nums.size();

        for (int i = 0; i < n; i++) {

            int product = 1;  

            for (int j = i; j < n; j++) {
                product = product * nums[j];
                best = max(best, product);
            }
        }

        return best;
    }
};